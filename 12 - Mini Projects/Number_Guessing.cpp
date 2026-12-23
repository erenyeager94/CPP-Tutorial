// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <random>
using namespace std;

// Topic: Number Guessing
// Purpose: Demonstrate number guessing in a small standalone C++ example.
// Concepts: problem solving, input validation and combining C++ concepts.
int main() {
    mt19937 gen(random_device{}());
    uniform_int_distribution<int> d(1, 20);
    int secret = d(gen), guess, tries = 0;
    cout << "Guess 1-20\n";
    do {
        cout << "Your guess: ";
        if (!(cin >> guess))
            return 1;
        ++tries;
        if (guess < secret)
            cout << "Higher\n";
        else if (guess > secret)
            cout << "Lower\n";
    } while (guess != secret);
    cout << "Correct in " << tries << " tries!\n";
}
