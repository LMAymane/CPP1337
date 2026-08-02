#### 1- Try, throw and catch mechanism :

##### Try block :

it's like the surveillance zone, by default if a fatal error happens in c++, the program just crashes and the OS kills the process.

the try block tells the compiler: "watch the code inside these brackets very closely. if anything goes wrong in here, do not crash the program. prepare to handle it"

##### Throw the panic button :

when you code realizes it has hit an impossible situation (like receiving a negative number for a health stat, or a file failing to open) it needs to sound the alarm. it does this using throw.

when the CPU hits throw keyword, two things happen immediately:
- Normal execution stops dead. the code on the very next line will never be executed
- it create an "exception object" (usually containing an error message) and launches it ou of the current function searching for a safety net.

##### Catch the safety net :

the catch block must be placed immediately after a try block. its entire job is to "catch" whatever object was thrown, read the error message and gracefully recover so the program can keep running instead of crashing.

#### 2- Stack unwinding :

when an exception is thrown, the program doesn't just teleport to the catch block. it has to systematically dismantle the call stack to get there, cleaning up memory along the way.

1 - the call stack (the setup) : imagine you have a chain of function calls.
- main() has a try/catch block and calls function a().
- A() calls b()
- b() calls c()
every time a function is called, the cpu creates a new "frame" on the stack. this frame holds all the local variables for that funcion.

2 - the emergency exit (the unwinding)
inside the C() function, disaster strikes, and you throw an exception.

- because c() does not have a try/catch block to handle it, the C++ runtime immediately abort c(). it force the CPU to retreat back to function b(). but doesn't just leave c()'s memory; it performs an active cleanup.

- as the runtime escapes a function scope, it automatically calls the destructor for every single local object that was creates on the stack in that scope.

1. C() throws. The runtime calls destructors for all local objects in C(). The stack frame for C() is destroyed.
2. It retreats to B(). No catch block here either. It calls destructors for all local objects in B(). The stack frame for B() is destroyed.
3. it retreats to A(). No catch block. It destroys A()'s local objects and its stack frame.
4. It retreats to main(). It finds a catch block! The unwinding stops, and the error is handled.

3 - the danger: raw pointers and memory leaks:

Stack unwinding only cleans up local stack objects. it does absolutely nothing for raw memory allocated on the heap using new

When badFunction() throws, the unwinder destroys the pointer variable itself, but the 100 integers sitting on the heap are left stranded. This is why mastering RAII (Resource Acquisition Is Initialization) wrapping heap memory inside a class so its destructor handles the delete automatically during a throw—is mandatory in C++.

#### RAII (Resource Acquisition Is Initialization) :

in C, when you grap a resource like allocating heap memory with malloc(), opening a file with open, or locking a thread. you are entirely responsible for remembering to free() close or unlock() it later. if an error happens in the middle of your function and you return early, you leak that resource.

RAII fixes this by binding the lifecycle of a manual resouce (like heap memory) to the lifecycle of a stack variable.

because stack variables are automatically destroyed by the compiler when thy go out of scope (or during stack unwinding), you guarantee your manual resources are cleaned up safely without ever writing a delete or close statement in your main logic.

- How to build an RAII object :

to make an object RAII-compliant, you must two strict rules:

1. Acquisition happens in the constructor: when the object is created on the stack, it immediately grabs the resource (calls new ...)

2. Release happens in the destructor: The Object's ~ destructor explicity cleans up the resources (calls delete ...)

#### 3 - The stander exception class :

the std::exception class is the absolute anchor of error handling in C++.

if we are building a game engine, we don't want to write separate catch blocks for PhysicsError, RenderingError, and AudioError. You want a unified system. std::exception provides that system. It is a base class that all standard errors inherit from.

The std::exception class is actually incredibly simple. It only has one job: to provide a standardized way to read an error message.

It does this through a single virtual function:
virtual const char* what() const throw();

- Under the hood: Because this method is virtual, it sets up a V-Table (just like in Module 04). This means if you create a custom child exception, you can override what() to return your specific error message. When a generic catch (std::exception& e) block catches your custom error and calls e.what(), the V-Table routes it to your custom message.

Look closely at virtual const char* what() const throw();.
What is that throw() at the very end?

This is called a Dynamic Exception Specifier.

    Under the hood: By putting an empty throw() at the end of a function signature, you are giving the compiler an absolute, ironclad guarantee: "I promise that this specific function will NEVER throw an exception of its own."

    Why it matters: If the what() function (which is supposed to report an error) suddenly crashes and throws a new error while the stack is already unwinding from the first error, the C++ runtime panics. It immediately calls std::terminate() and kills your program. The throw() specifier ensures the compiler strictly enforces that what() is completely safe to call.

    Note: This specifier was deprecated in modern C++ (replaced by noexcept), but because you compile with -std=c++98, you MUST use throw() when overriding what(), or the compiler will throw a signature mismatch error.

#### 4 - Catching by reference (avoiding object slicing) :

If you catch by value (catch (std::exception e)), the compiler creates a brand new std::exception object and copies your GradeTooHighException data into it. But because std::exception is smaller, it physically chops off the "child" parts of your object. This is called Object Slicing. The V-Table link is destroyed, and calling e.what() will just return a generic std::exception message instead of your custom grade error.
