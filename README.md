# C++ Masterclass — Complete Beginner-to-Advanced Guide

> This guide accompanies the numbered `.cpp` files. The examples are small teaching programs; compile each one separately.

## How compilation works

1. You write source code in a `.cpp` file.
2. G++ checks and compiles it.
3. The linker produces an executable such as `.exe` on Windows.
4. You run the executable to see the program's behaviour.

PowerShell example:

```powershell
g++ 01_Hello_World.cpp -std=c++17 -Wall -Wextra -pedantic -o lesson.exe
.\lesson.exe
```

## Essential C++ ideas

- **Syntax:** the rules for writing valid code.
- **Variable:** a named place to store a value.
- **Type:** defines what kind of value a variable stores and which operations are valid.
- **Expression:** code that produces a value.
- **Statement:** an instruction, commonly ending with `;`.
- **Function:** a reusable named block of code.
- **Class:** a user-defined type that groups data and functions.
- **Object:** an instance of a class.
- **Compiler:** translates source code into executable machine code.

## Curriculum and annotated programs

### 01. 01 - C++ Fundamentals — 01_Hello_World.cpp

Print your first message.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Hello, C++!" << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`#include <iostream>` gives access to input/output tools. `using namespace std;` lets us write `cout` instead of `std::cout`. `int main()` is where execution starts. Braces group the function body. `cout` prints text; `endl` moves to a new line. `return 0` reports successful completion.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 02. 01 - C++ Fundamentals — 02_Variables.cpp

Store and print values.

**Code**

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    int age = 20;
    double price = 49.95;
    char grade = 'A';
    bool isLearning = true;
    string name = "Alex";

    cout << name << " " << age << " " << price << endl;
    cout << grade << " " << boolalpha << isLearning << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`int` stores whole numbers; `double` stores decimal numbers; `char` stores one character in single quotes; `bool` stores true/false; `string` stores text. `=` initializes each variable. `boolalpha` prints `true`/`false` instead of `1`/`0`.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 03. 01 - C++ Fundamentals — 03_Input_Output.cpp

Read a value from the keyboard.

**Code**

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int age;

    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your age: ";
    cin >> age;
    cout << "Hello " << name << ", age " << age << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

Declare variables before using them. `getline(cin, name)` reads a whole line including spaces. `cin >> age` reads an integer. `<<` sends data to output; `>>` extracts input.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 04. 01 - C++ Fundamentals — 04_Constants_and_Comments.cpp

Use constants and document code.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    const double PI = 3.14159; // cannot be reassigned
    double radius = 2.0;
    cout << "Area = " << PI * radius * radius << endl;
    /*
       This is a multi-line comment.
       Comments are ignored by the compiler.
    */
    return 0;
}
```

**How it works, line by line / concept by concept**

`const` prevents reassignment after initialization. `//` starts a one-line comment; `/* ... */` marks a block comment. The area formula is πr².

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 05. 02 - Operators and Conditions — 01_Operators.cpp

Use arithmetic, comparison and logical operators.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int a = 17, b = 5;
    cout << a + b << endl;
    cout << a / b << endl;
    cout << a % b << endl;
    cout << (a > b) << endl;
    cout << ((a > 10) && (b < 10)) << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`+` adds, `/` divides, `%` gives the remainder for integers. `>` compares values. `&&` means both conditions must be true. Parentheses make evaluation clear. Integer division `17 / 5` gives `3`.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 06. 02 - Operators and Conditions — 02_If_Else.cpp

Choose between two paths.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 == 0) {
        cout << "Even" << endl;
    } else {
        cout << "Odd" << endl;
    }
    return 0;
}
```

**How it works, line by line / concept by concept**

`if` checks a condition. `% 2 == 0` is true for even integers. `else` runs when the condition is false. `==` compares; `=` assigns.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 07. 02 - Operators and Conditions — 03_Switch.cpp

Select one case from several options.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "1. Tea  2. Water: ";
    cin >> choice;

    switch (choice) {
        case 1: cout << "Tea" << endl; break;
        case 2: cout << "Water" << endl; break;
        default: cout << "Unknown choice" << endl;
    }
    return 0;
}
```

**How it works, line by line / concept by concept**

`switch` compares one expression with `case` labels. `break` exits the switch so execution does not fall through to the next case. `default` handles unmatched values.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 08. 03 - Loops and Patterns — 01_For_Loop.cpp

Repeat a known number of times.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

A `for` loop has initialization (`int i = 1`), condition (`i <= 5`) and update (`i++`). The body runs while the condition is true. `i++` adds one.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 09. 03 - Loops and Patterns — 02_While_Loop.cpp

Repeat while a condition remains true.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int count = 3;
    while (count > 0) {
        cout << count << endl;
        count--;
    }
    return 0;
}
```

**How it works, line by line / concept by concept**

The `while` condition is checked before each iteration. `count--` subtracts one. Make sure the loop changes a value involved in its condition, or it may never stop.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 10. 03 - Loops and Patterns — 03_Nested_Loops.cpp

Build a simple star pattern.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    for (int row = 1; row <= 4; row++) {
        for (int col = 1; col <= row; col++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}
```

**How it works, line by line / concept by concept**

The outer loop controls rows. The inner loop prints stars for the current row. After the inner loop finishes, `endl` starts the next row.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 11. 04 - Functions — 01_Functions.cpp

Create and call a reusable function.

**Code**

```cpp
#include <iostream>
using namespace std;

int add(int first, int second) {
    return first + second;
}

int main() {
    cout << add(7, 5) << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`int add(...)` defines a function returning an integer. `first` and `second` are parameters. `return` sends the result to the caller. `add(7, 5)` calls the function with arguments.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 12. 04 - Functions — 02_Overloading.cpp

Use the same function name with different parameter types.

**Code**

```cpp
#include <iostream>
using namespace std;

int area(int side) {
    return side * side;
}

double area(double length, double width) {
    return length * width;
}

int main() {
    cout << area(4) << endl;
    cout << area(2.5, 3.0) << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

Function overloading means functions share a name but have different parameter lists. The compiler chooses the matching overload. Return type alone cannot distinguish overloads.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 13. 04 - Functions — 03_Recursion.cpp

A function calls itself.

**Code**

```cpp
#include <iostream>
using namespace std;

int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    cout << factorial(5) << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

A recursive function needs a base case (`n <= 1`) to stop. Otherwise calls continue indefinitely until the program runs out of stack space. `factorial(5)` computes 5×4×3×2×1.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 14. 05 - Arrays and Strings — 01_Array.cpp

Store multiple values of one type.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int marks[5] = {70, 80, 65, 90, 85};
    int total = 0;

    for (int i = 0; i < 5; i++) {
        total += marks[i];
    }
    cout << "Total = " << total << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

An array stores same-type elements in contiguous positions. Indexing starts at zero, so five items use indices 0 through 4. Accessing outside this range is an error.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 15. 05 - Arrays and Strings — 02_String.cpp

Work with text.

**Code**

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string first = "Hello";
    string second = " C++";
    string message = first + second;

    cout << message << endl;
    cout << message.length() << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`std::string` represents text. `+` concatenates strings. `.length()` returns the number of characters. Include `<string>` when using `string`.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 16. 06 - Pointers and Memory — 01_Pointers.cpp

Understand addresses and pointers.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int score = 95;
    int* address = &score;

    cout << score << endl;
    cout << *address << endl;
    *address = 100;
    cout << score << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

A pointer stores a memory address. `&score` obtains the address of `score`. `*address` dereferences the pointer to access the value. Only dereference a valid pointer.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 17. 06 - Pointers and Memory — 02_References.cpp

Create an alias for a variable.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int value = 10;
    int& alias = value;
    alias = 25;
    cout << value << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

A reference is another name for an existing variable. It must be initialized when declared. Changing the reference changes the original variable.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 18. 07 - OOP Fundamentals — 01_Class_Object.cpp

Create a class and an object.

**Code**

```cpp
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int semester;

    void introduce() {
        cout << name << " is in semester " << semester << endl;
    }
};

int main() {
    Student student1;
    student1.name = "Alex";
    student1.semester = 3;
    student1.introduce();
    return 0;
}
```

**How it works, line by line / concept by concept**

A `class` defines a user-made type. `public` members can be accessed from outside the class. `student1` is an object (an instance). The dot operator accesses its members.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 19. 07 - OOP Fundamentals — 02_Encapsulation.cpp

Protect data with private members.

**Code**

```cpp
#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance = 0;

public:
    void deposit(double amount) {
        if (amount > 0) balance += amount;
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount account;
    account.deposit(250);
    cout << account.getBalance() << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`private` hides data from direct outside access. Public methods provide controlled access. `const` after a member function promises that it will not modify the object's data.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 20. 08 - Advanced OOP — 01_Constructor_Destructor.cpp

Initialize and clean up objects.

**Code**

```cpp
#include <iostream>
#include <string>
using namespace std;

class Player {
    string name;

public:
    Player(string playerName) : name(playerName) {
        cout << "Created " << name << endl;
    }

    ~Player() {
        cout << "Player object finished" << endl;
    }
};

int main() {
    Player hero("Nova");
    return 0;
}
```

**How it works, line by line / concept by concept**

A constructor has the class name and no return type. The initializer list sets `name`. A destructor begins with `~` and runs when the object lifetime ends. This example uses automatic storage, so cleanup happens at the end of the scope.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 21. 08 - Advanced OOP — 02_Inheritance.cpp

Reuse and extend a base class.

**Code**

```cpp
#include <iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "Eating" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Barking" << endl;
    }
};

int main() {
    Dog dog;
    dog.eat();
    dog.bark();
    return 0;
}
```

**How it works, line by line / concept by concept**

`Animal` is the base class. `Dog : public Animal` publicly inherits its accessible public members. The `Dog` object can call both `eat()` and `bark()`.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 22. 08 - Advanced OOP — 03_Polymorphism.cpp

Use a virtual function for runtime polymorphism.

**Code**

```cpp
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() const {
        cout << "Shape" << endl;
    }
    virtual ~Shape() = default;
};

class Circle : public Shape {
public:
    void draw() const override {
        cout << "Circle" << endl;
    }
};

int main() {
    Circle circle;
    Shape& shape = circle;
    shape.draw();
    return 0;
}
```

**How it works, line by line / concept by concept**

`virtual` enables dynamic dispatch through a base reference or pointer. `override` asks the compiler to verify that a function overrides a base virtual function. A virtual base destructor is important when deleting derived objects through base pointers.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 23. 09 - Operator Overloading — 01_Operator_Overloading.cpp

Define how an operator works for a class.

**Code**

```cpp
#include <iostream>
using namespace std;

class Point {
public:
    int x, y;

    Point(int xValue, int yValue) : x(xValue), y(yValue) {}

    Point operator+(const Point& other) const {
        return Point(x + other.x, y + other.y);
    }
};

int main() {
    Point a(2, 3), b(4, 5);
    Point result = a + b;
    cout << result.x << ", " << result.y << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`operator+` overloads addition for `Point`. It returns a new point by adding matching coordinates. The `const Point&` parameter avoids an unnecessary copy and prevents modification of `other`.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 24. 09 - Operator Overloading — 02_Friend_Function.cpp

Allow a non-member function to access private data.

**Code**

```cpp
#include <iostream>
using namespace std;

class Box {
private:
    int width = 8;

    friend void showWidth(const Box& box);
};

void showWidth(const Box& box) {
    cout << box.width << endl;
}

int main() {
    Box box;
    showWidth(box);
    return 0;
}
```

**How it works, line by line / concept by concept**

A `friend` declaration grants the named non-member function access to private members. Friendship should be used selectively because it relaxes encapsulation.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 25. 10 - Templates and STL — 01_Function_Template.cpp

Write one function for multiple types.

**Code**

```cpp
#include <iostream>
using namespace std;

template <typename T>
T larger(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << larger(4, 9) << endl;
    cout << larger(2.5, 1.5) << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`template <typename T>` introduces a type parameter. The compiler creates a suitable function specialization when called. Both arguments should deduce a compatible `T`.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 26. 10 - Templates and STL — 02_Vector.cpp

Use a resizable standard-library container.

**Code**

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {3, 6, 9};
    numbers.push_back(12);

    for (int number : numbers) {
        cout << number << " ";
    }
    cout << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`vector` is a dynamic array from the Standard Template Library. `push_back` adds an item. A range-based `for` visits each element. Include `<vector>`.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 27. 10 - Templates and STL — 03_Stack_Queue.cpp

Use LIFO and FIFO containers.

**Code**

```cpp
#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main() {
    stack<int> history;
    history.push(10);
    history.push(20);
    cout << history.top() << endl;
    history.pop();

    queue<int> line;
    line.push(10);
    line.push(20);
    cout << line.front() << endl;
    line.pop();
    return 0;
}
```

**How it works, line by line / concept by concept**

A stack is LIFO: last in, first out; `top()` views its newest item. A queue is FIFO: first in, first out; `front()` views its oldest item. `pop()` removes but does not return the item.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 28. 11 - File and Exception Handling — 01_File_Handling.cpp

Write and read a text file.

**Code**

```cpp
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream output("notes.txt");
    output << "Learning C++ file handling" << endl;
    output.close();

    ifstream input("notes.txt");
    string line;
    getline(input, line);
    cout << line << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

`ofstream` writes to a file; `ifstream` reads from a file. Check stream state in real applications to detect failures. `close()` closes the file; streams also close automatically when they leave scope.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 29. 11 - File and Exception Handling — 02_Exceptions.cpp

Handle exceptional situations.

**Code**

```cpp
#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    try {
        int denominator = 0;
        if (denominator == 0) {
            throw runtime_error("Cannot divide by zero");
        }
        cout << 10 / denominator << endl;
    } catch (const exception& error) {
        cout << error.what() << endl;
    }
    return 0;
}
```

**How it works, line by line / concept by concept**

`try` contains code that may throw. `throw` signals an exceptional condition. `catch` handles a matching exception. `what()` returns an explanatory message. Validate input even when using exceptions.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 30. 12 - DSA and Algorithms — 01_Linear_Search.cpp

Find a value by checking each element.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int values[] = {4, 8, 2, 9, 5};
    int target = 9;
    int foundIndex = -1;

    for (int i = 0; i < 5; i++) {
        if (values[i] == target) {
            foundIndex = i;
            break;
        }
    }
    cout << foundIndex << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

Linear search checks elements from left to right. `-1` means no match was found. In the worst case it checks all n elements, so its time complexity is O(n).

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 31. 12 - DSA and Algorithms — 02_Binary_Search.cpp

Search a sorted array efficiently.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    int values[] = {2, 4, 6, 8, 10, 12};
    int left = 0, right = 5, target = 8;
    int answer = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (values[mid] == target) {
            answer = mid;
            break;
        } else if (values[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << answer << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

Binary search requires sorted data. Each step discards half the remaining range. `left + (right-left)/2` avoids a possible overflow from `(left+right)/2`. Time complexity is O(log n).

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 32. 13 - Mini Projects — 01_Number_Guessing.cpp

Build a small interactive guessing game.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    const int secret = 7;
    int guess = 0;

    cout << "Guess the number (1-10): ";
    cin >> guess;

    if (guess == secret) cout << "Correct!" << endl;
    else cout << "Try again next time." << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

A constant stores the secret value. Input is read into `guess`; an `if/else` compares it. This is a simple one-attempt game; later you can add a loop and input validation.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

### 33. 13 - Mini Projects — 02_Quiz_Game.cpp

Ask a multiple-choice question.

**Code**

```cpp
#include <iostream>
using namespace std;

int main() {
    char answer;
    int score = 0;

    cout << "Which keyword defines a class? (A) object (B) class: ";
    cin >> answer;

    if (answer == 'B' || answer == 'b') {
        cout << "Correct!" << endl;
        score++;
    } else {
        cout << "Not quite." << endl;
    }
    cout << "Score: " << score << endl;
    return 0;
}
```

**How it works, line by line / concept by concept**

A `char` stores one answer character. `||` means either condition may be true. `score++` increases the score by one. Character comparisons are case-sensitive, so both B and b are checked.

**Try this next**

Change the values or input, predict the result, run it, and explain why the output changed.

## More topics to learn after the included starter programs

The source files give you a working foundation. These are the next concepts to study and practise in the same folders:

### Fundamentals
- Escape sequences (`\n`, `\t`), type conversion, `auto`, `sizeof`, scope, numeric limits.
- Input validation and the difference between `cin`, `getline`, and stream failure states.

### Control flow and functions
- `break`, `continue`, nested conditions, conditional operator `?:`.
- Pass by value, pass by reference, `const` references, default arguments, function prototypes.

### Arrays, strings and memory
- Two-dimensional arrays, C-style strings versus `std::string`, `std::array`.
- Pointer null checks, pointer arithmetic rules, `new`/`delete` concepts, stack versus heap.
- Prefer `std::vector`, `std::string`, and smart pointers (`std::unique_ptr`, `std::shared_ptr`) for safer ownership in modern C++.

### Object-oriented programming
- Access specifiers, abstraction, composition, static members, `this`, copy constructors, copy assignment, move semantics.
- Inheritance modes, overriding, virtual dispatch, abstract classes, virtual destructors.
- Operator overloading should preserve intuitive meaning; do not overload operators in surprising ways.

### Standard library and modern C++
- `map`, `set`, iterators, algorithms (`sort`, `find`, `count`), lambdas, `pair`, `tuple`.
- Header/source separation, namespaces, `enum class`, `constexpr`, range-based loops.

### DSA roadmap
- Big-O time and space complexity.
- Linear/binary search; bubble, selection, insertion and merge sort.
- Linked lists, stacks, queues, hash tables, trees, heaps, graphs, recursion and backtracking.

### Good programming habits
- Compile with warnings: `-Wall -Wextra -pedantic`.
- Use meaningful names and consistent indentation.
- Test normal, boundary, and invalid inputs.
- Read compiler errors from the first error downward.
- Avoid undefined behaviour, uninitialized variables, out-of-range array access, and dangling pointers.

## Practice ladder

1. Print a personal introduction using `cout`.
2. Read two numbers and print sum, difference, product and quotient (check division by zero).
3. Find the largest of three numbers.
4. Print a multiplication table using a loop.
5. Write a function that checks whether a number is prime.
6. Find the maximum and average in an array.
7. Implement linear and binary search; explain why binary search needs sorted input.
8. Create a `Student` class with private data and public getters/setters.
9. Create a base class and a derived class; demonstrate overriding with `virtual`.
10. Build a menu-driven quiz or number-guessing game.

## Suggested Git routine

```powershell
git status
git add .
git commit -m "Complete lesson: describe the topic"
git push
```

Commit only work you have reviewed. A commit is a local snapshot; `git push` sends commits to the configured remote repository.

## Important note

This is a complete starter course pack and roadmap, not a claim that every advanced C++ topic can be mastered by reading once. Work through each program, practise variations, and ask for deeper explanations on topics that are unclear.