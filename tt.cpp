#include <iostream>
#include <string.h>

// int main()
// {
//     std::string x;
//     std::string y;
//     std::cout << "enter x:\n";
//     std::cin>>x;
//     std::cin.ignore(10000,'\n');
//     std::cout << "enter y:\n";
//     std::cin>>y;
//     std::cout << "x:\n" << x << "->"<< y;
//     return 0;
// }

#include <iostream>
using namespace std;

class Student {
public:
    string name;
    Student(string n) : name(n) {}
};

// Student* createStudentWrong() {
//     Student s("Alice"); // on stack
//     return &s;          // ❌ returns pointer to a local object
// }

Student* createStudent() {
    Student* sp = new Student("Alice"); // on heap
    return sp;  // ✅ valid even after function ends
}

int main() {
    // Student* sp = createStudentWrong();
    Student* sp = createStudent();
    cout << sp->name << endl; // ⚠️ UNDEFINED BEHAVIOR (dangling pointer!)
}
