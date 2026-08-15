the concept of this module can be summarized in TL (Standard Template Library). the STL is a massive library of highly optimized, pre-written code. you must understand its Three Pillars and how they work perfectly together.

### Pillar 1 : Containers (the storage)

containers are pre-built data structures that hold collections of data. you never have to write malloc, new or manual memory management for arrays again.

- there are three main categories you need to know :


* Sequence Containers: They store data linearly (one after another).

    std::vector: A dynamic array. Fast to read, fast to add to the end, but slow to insert in the middle. (You used this in Ex01).

    std::list: A doubly-linked list. Fast to insert anywhere, but slow to read because you can't access by index.

    std::deque: A double-ended queue. Fast to insert at both the front and the back.

* Associative Containers: They store data in pairs or trees, automatically sorting themselves.

    std::map: A dictionary (Key-Value pairs). E.g., map["John"] = 42;.

    std::set: A collection of unique elements (no duplicates allowed).

* Container Adapters: These restrict existing containers to enforce strict computer science rules.

    std::stack: LIFO (Last In, First Out). (You hacked this in Ex02).

    std::queue: FIFO (First In, First Out).

### Pillar 2 : Iterators :

If containers are the storage, Iterators are the advanced pointers used to navigate them.

Why not just use integer indexes like arr[i]? Because a std::list or a std::map does not have indexes! If you write a for loop using i, it will only work on a vector.

Iterators provide a universal language. They allow you to write a loop like this:

* for (iterator it = container.begin(); it != container.end(); ++it)

This exact loop works for every single container in the STL. The iterator knows how to jump from memory block to memory block, whether the container is a flat array or a complex tree structure.

### Pillar 3 : Algorithms :

Algorithms are pre-written, highly optimized functions that process data.

Instead of writing your own loops to find a number, sort an array, or count elements, C++ has algorithms like std::find, std::sort, std::max_element, and std::count.

The Genius of the STL:
Algorithms do not care what Container you are using. They only talk to Iterators!
When you called std::max_element in your Span class, you didn't pass the vector itself. You passed _digits.begin() and _digits.end(). Because algorithms only speak "Iterator," the same std::sort function can sort a vector, a deque, or a basic array without needing to be rewritten..

### STL Containers in details:

before the STL, if you wanted a list of 100 integer, you had to manually allocate memory, track the size, and write the logic to resize it if you needed 101 numbers, STL Containers handle 100% of that memory management safely behind the scenes. there three types of containers :

1. Sequence containers : this containers store data a strict, linear order (one element right after the other). you ou choose which sequence container to use based entirely on performance needs: how often you need to read data versus how often you need to insert data.

- std::vector : this container is a dynamic array that automatically resizes itself. the best used for fast random access and adding to the very end. the worst used for inserting or deleting elements in the middle of the array (forces a massive shift of data).

- std::list : A doubly-linked list (nodes connected by pointers). the best use for Rapidly inserting or removing elements anywhere in the list. worst use for Finding a specific element (no indexes; you must walk the list one by one).

- std::deque : a double-ended queue (chunks of arrays likend together). the used for Adding or removing elements quickly at both the front and the back. the worst use for Inserting elements in the exact middle.

2. Associative containers : These containers do not care about the order in which you push data into them. instead, they automatically sort themselves the exact moment you insert data, usually using a highly optimized internal tree structure.

- std::map: Stores data in Key-Value pairs. It acts like a dictionary. If you write myMap["Score"] = 100;, it automatically organizes the tree so that looking up "Score" later is mathematically blazing fast.

- std::set: A collection of strictly unique elements. If you try to insert the number 5 into a set that already contains a 5, it will simply ignore you. It is perfect for filtering out duplicates.

3. Container Adapters: Adapters are not actually new containers. They are "masks" placed over Sequence Containers (usually a std::deque) to restrict how the user can interact with the data. They enforce strict computer science logic.

- std::stack: Enforces LIFO (Last-In, First-Out). You can only push to the top, look at the top, and pop from the top.

- std::queue: Enforces FIFO (First-In, First-Out). Elements enter at the back of the line and are processed from the front of the line.

#### Size vs capacity of a container :

Asking the OS to allocate new memory is a relatively slow operation. If std::vector asked the OS for new memory every single time you added one item, your program would crawl. To solve this, the vector uses a "buffer" strategy.

1. The Buffer (Size < Capacity) : when you try to push the 11th item, the vector realizes its current array is completely full. because sequence containers must store data contiguously (in one unbroken line in the RAM), it cannot just ask the OS for "one more slot" next door, that adjacent slot might already be used by another program.

2. The Reallocation (The "Moving Houses" Process) : to make room for the 11th item, the vector executes a heavy, four-step process:

- Allocate: It asks the OS for a brand-new, completely empty block of memory somewhere else in the RAM. To avoid doing this again soon, it usually asks for double the old capacity (so, 20 slots).

- Move: It copies all 10 existing items from the old memory block into the first 10 slots of the new memory block.

- Insert: It drops your new 11th item into the 11th slot.

- Destroy: It deletes the old, 10-slot memory block and updates its internal pointers to only look at the new 20-slot block.

#### Iterators in Details:

an iterator is an object that act as an advanced pointer. its entire job is to point to an element inside a container and allow you to move between elments safely, regardless of how the container is built under the hood.

If you have a std::vector, you can use a normal for loop with an integer index: vec[i].
But what if you switch your code to use a std::list (a linked list) or a std::map (a tree)? Those structures do not have indexes. If you relied on [i], you would have to rewrite all your code from scratch!

- How iterators work (the pointer Illusion) : Even though an iterator might be a complex class behind the scenes, C++ designed it to behave exactly like a normal C pointer. They overload standard operators: *it(Derefrence), ++it(increment), --it(decrement), it = end()(Comparison).

- the begin() and the end() : Every standard container provides two crucial functions:

    .begin(): Returns an iterator pointing to the very first element.

    .end(): Returns an iterator pointing to one space PAST the last element.

Why past the last element? Because it acts as a universal stopping condition. If your iterator equals .end(), you know you have successfully processed every piece of data and stepped off the edge of the container.
