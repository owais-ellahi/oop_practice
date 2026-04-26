// #include <iostream>
// using namespace std;
// class university{
//     public:
//     string name;
//     int age;
//     university(string n, int a){
//         name=n;
//         age=a;
//     }
    
// };
// class department:public university{
//     public:
//     string DEPARTMENT;
//     department(string n, int a, string d):university(n, a){
//         DEPARTMENT=d;
//     }
// };
// class student:public department{
//     public:
//     int roll;
//     int marks;
//     student(string n, int a, string d, int r, int m):department(n, a, d){
//         roll=r;
//         marks=m;
//     }
//     void display(){
//         cout<<name<<" "<<age<<endl;
//         cout<<DEPARTMENT<<endl;
//         cout<<roll<<" "<<marks<<endl;
//     }
// };
// int main(){
//     student s("owais", 17, "BSCS" , 102006, 400);
//     s.display();
    

// }

// #include <iostream>
// using namespace std;
// class student{
//     public:
//     int num1;
//     student(int n){
//         num1=n;
//     }
//     student(const student &s1){
//         num1=s1.num1;
//     }
//     void display(){
//         cout<<num1<<endl;
//     }
// };
// int main(){
//     student s(15);
//     student s2=s;
//     s2.display();
//     s.display();

// }

#include <iostream>
using namespace std;
class human{
     public:
     string name;
     int age;
     void inputdata(){
         cout<<"enter your name and age: ";
         cin>>name>>age;
     }
     void display(){
         cout<<name<<" "<<age<<endl;
     }
 };
 int main(){
     human h;
     h.inputdata();
     h.display();
  
 }
