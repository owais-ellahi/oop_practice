//single inharitance

// #include <iostream>
// using namespace std;
// class student{
//     public:
//     string name;
//     int roll;
//     void getsm(){
//     cout<<"enter your name and roll: ";
//     cin>>name>>roll;
//     }
//     void disp(){
//         cout<<name<<" "<<roll<<endl;
//     }
// };
// class result:public student{
//     public:
//     int marks1,marks2,marks3,total,persentage;
//     void get(){
//         cout<<"enter your marks of three subject: ";
//         cin>>marks1>>marks2>>marks3;
//         total=marks1+marks2+marks3;
//         persentage =(total/300)*3;
//     }
//     void display(){
//         cout<<"total marks: "<<total<<endl;
//         cout<<"persentage : "<<persentage<<endl;
//     }

// };

// int main(){
//     result r1;
//     r1.getsm();
//     r1.get();
//     r1.disp();
//     r1.display();

// }

// #include <iostream>
// using namespace std;
// class person{
//     protected:
//     string name;
//     int age;
// };
// class employee:protected person{
//     public:
//     long salary;
//     string designation;
//     int anual_salary;
//     void get(){
//         cout<<"enter your name: ";
//         cin>>name;
//         cout<<"enter your age: ";
//         cin>>age;
//         cout<<"enter your designation: ";
//         cin>>designation;
//         cout<<"enter your salary: ";
//         cin>>salary;
//         anual_salary =salary*12;
//     }
//     void display(){
//         cout<<name<<" "<<age<<endl;
//         cout<<designation<<endl;
//         cout<<"your salary: "<<salary<<endl;
//         cout<<"anual salary: "<<anual_salary<<endl;
//     }
// };

// int main(){
//     employee e1;
//     e1.get();
//     e1.display();

// }



// #include <iostream>
// using namespace std;
// class book{
//     public:
//     string title;
//     string author;
// };
// class library:public book{
//     public:
//     int issue_date;
//     int return_date;
//     static int calculate;
//     void get(){
//         cout<<"enter the title of book: ";
//         cin>>title;
//         cout<<"enter the issue date: ";
//         cin>>issue_date;
//         cout<<"enter the return date: ";
//         cin>>return_date;
//         if(return_date>issue_date){
//             calculate=(return_date - issue_date)*10;
//         }else{
//             calculate=0;
//         }
//     }
//     void display(){
//         cout<<"your fine is : "<<calculate;

//     }
// };
// int library::calculate=0;
// int main(){
//     library l1;
//     l1.get();
//     l1.display();
    

// }

//multiline inhartance

// #include <iostream>
// using namespace std;
// class student{
//     public:
//     string name;
//     int roll_number;
//     void getdata(){
//         cout<<"enter your name: ";
//         cin>>name;
//         cout<<"enter your roll number: ";
//         cin>>roll_number;
//     }
//     void displaydata(){
//         cout<<"name: "<<name<<endl;
//         cout<<"roll number: "<<roll_number<<endl;
//     }

// };
// class exam:public student{
//     public:
//     int m1,m2,m3;
//     void getmarks(){
//         cout<<"enter your marks of three subject: ";
//         cin>>m1>>m2>>m3;
//     }
//     void displaymarks(){
//         cout<<"marks: "<<m1<<" "<<m2<<" "<<m3<<endl; 
//     }
// };
// class result:public exam{
//     public:
//     int total;
//     float persentage;
//     void calculate(){
//         total=m1+m2+m3;
//         persentage=total/3.0;

//     }
//     void display(){
//         displaydata();
//         displaymarks();
//         cout<<"total marks: "<<total<<endl;
//         cout<<"your persentage: "<<persentage<<endl;
        
//     }
// };

// int main(){
//     result student1;
//     student1.getdata();
//     student1.getmarks();
//     student1.calculate();
//     cout<<"\n----student result----\n";
//     student1.display();

// }




// 


// #include<iostream>
// using namespace std;

// class employee{
//     protected:

//     int salary;


// };

// class manager: public employee{
// public:
//     void set(int s){
//         salary=s;

//     }
//     void display(){

//         cout<<salary;
//     }
// };

// int main(){

//     manager m1;
//     m1.set(5000);
//     m1.display();
// }

// #include<iostream>
// using namespace std;

// class student{
//     public:

//     student(){

//         cout<<"default constructor:\n";
//     }
// };

// class student1:public student{

//     public:

//     student1(){

//         cout<<"not a default\n";
//     }
// };

// int main(){

//     student s1;

    
// }


#include<iostream>
using namespace std;

class marks{

    public:

    int maths;
    int oop;
    int sum;
    
    
};

class result:public marks{

    public:
    result(){}
    void input(){
        cin>>maths;
        cin>>oop;
        sum=maths+oop;
        
    }
    void display(){
        cout<<sum;
    }

};

int main(){

    result r1;
    r1.input();
    r1.display();
    

}