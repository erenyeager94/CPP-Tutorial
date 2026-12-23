// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Topic: Student Management
// Purpose: Demonstrate student management in a small standalone C++ example.
// Concepts: problem solving, input validation and combining C++ concepts.
struct Student {
    string name;
    int roll;
    double marks;
};
int main() {
    vector<Student> students;
    int n;
    cout << "Number of students: ";
    if (!(cin >> n) || n < 1 || n > 50)
        return 1;
    for (int i = 0; i < n; ++i) {
        Student s;
        cout << "Name roll marks: ";
        if (!(cin >> s.name >> s.roll >> s.marks))
            return 1;
        students.push_back(s);
    }
    for (const auto &s : students)
        cout << s.roll << " | " << s.name << " | " << s.marks << '\n';
}
