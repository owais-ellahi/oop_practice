// #include <iostream>
// using namespace std;


// class Person {
// protected:
//     string name;
//     int age;

// public:
//     Person(string name, int age) : name(name), age(age) {}

//     void display() {
//         cout << "Name : " << name << endl;
//         cout << "Age  : " << age << endl;
//     }
// };

// class Student : public Person {
// private:
//     float marks;

// public:
//     Student(string name, int age, float marks)
//         : Person(name, age), marks(marks) {}

//     void display() {
//         Person::display();                  
//         cout << "Marks: " << marks << endl;
//     }
// };

// int main() {
//     Student s("owais", 20, 92.5);
//     cout << "Student Details" << endl;
//     s.display();
//     return 0;
// }



// #include <iostream>
// using namespace std;
// class Student {
// protected:
//     string name;
//     int marks1, marks2, marks3;

// public:
//     void getInfo() {
//         cout << "Enter Name   : ";
//         cin  >> name;
//         cout << "Enter Marks1 : ";
//         cin  >> marks1;
//         cout << "Enter Marks2 : ";
//         cin  >> marks2;
//         cout << "Enter Marks3 : ";
//         cin  >> marks3;
//     }
// };
// class Result : public Student {
// private:
//     int   total;
//     float percentage;

// public:
//     void calculate() {
//         total      = marks1 + marks2 + marks3;
//         percentage = total / 3.0;
//     }
//     void display() {
//         cout << "\n--- Result ---"        << endl;
//         cout << "Name       : " << name       << endl;
//         cout << "Total      : " << total      << endl;
//         cout << "Percentage : " << percentage << "%" << endl;
//     }
// };
// int main() {
//     Result r;
//     r.getInfo();     
//     r.calculate();   
//     r.display();     
//     return 0;
// }

#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;
    int marks;

public:
    Student(string n, int a, int m) {
        name  = n;
        age   = a;
        marks = m;
        cout << name << endl;
    }

    
    void display() {
        cout << endl;
        cout << "Name  : " << name  << endl;
        cout << "Age   : " << age   << endl;
        cout << "Marks : " << marks << endl;
    }

    // Destructor
    ~Student() {
        cout << "\nDestructor called! Object of " << name << " is deleted." << endl;
    }
};

int main() {
    Student s1("Ali",   20, 85);
    Student s2("Sana",  19, 90);

    s1.display();
    s2.display();

    return 0; 
}
