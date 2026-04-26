#include <iostream>
using namespace std;
class person{
    public:
        string name;
        int age;
        void inputdata(){
            cout<<"enter your name: ";
            cin>>name;
            cout<<"enter your age: ";
            cin>>age;
        }
};
class student:public person{
    public:
        int marks;
        void inputmarks(int i){
            marks=i;
        }
        void displaydata(){
            cout<<"your name is: "<<name<<endl;
            cout<<"your age is: "<<age<<endl;
            cout<<"your marks is: "<<marks<<endl;
        }
};
int main(){
    student s;
    s.inputdata();
    s.inputmarks(800);
    s.displaydata();

}
