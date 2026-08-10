- instead of writing code for a specific type (like int or std::string), you write a blueprint. The compiler then uses that blueprint to automatically generate the actual code for you when you compile your program.

- before templates, if you wanted a function to swap two variables, you had to use function overloading and write the exact same logic over again for every possible type.Templates completely eliminate this repetition. You write the logic once, and the compiler handles the rest.

### Function Template :
- a function template is a blueprint for a function. you define a generic placeholder type usually named T (for Type) using the template keyword.

- template <typename T>: This tells the compiler, "The next block of code is a template, and T is my temporary placeholder name." (Note: You can also use template <class T>, they mean the exact same thing in this context).

- Calling the function: When you call printValue(42), the compiler sees you passed an integer. It secretly writes a version of printValue where T is replaced by int.

### Class templates :
- Just like functions, entire classes can be generic. This is exactly what you did in Exercise 02 with your Array class. It allows you to create a container that can hold anything.

- Instantiation: When creating an object from a class template, you must explicitly tell the compiler what type to use using angle brackets < >. Example: Box<int> intBox(100); or Box<std::string> strBox("Hello");

### how the templates work under the hood :

- Templates are not actual code. when you write a template, it does not exist in your compiled binary. it is just a set of instructions for the compiler.

- If you write a Box template but never actually use it in your main.cpp, the compiler completely ignores it. Zero bytes are added to your executable.

- If you write Box<int> and Box<float> in your main.cpp, the compiler pauses, takes your blueprint, and literally copy-pastes it twice behind the scenes—once replacing T with int, and once with float.
This process is called *Template Instantiation*. It happens entirely at *compile-time*.