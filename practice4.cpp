// #include<iostream>
// using namespace std;

// class marks{

//     public:

//     int maths;
//     int oop;
//     int sum;
    
    
// };

// class result:public marks{

//     public:
    
//     void input(int m, int o){
//         maths=m;
//         oop=o;
//         sum=maths+oop;
        
//     }
//     void display(){
//         cout<<sum;
//     }

// };

// int main(){

//     result r1;
//     r1.input(10,20);
//     r1.display();
    

// }

// #include <iostream>
// using namespace std;
// class student{
//     public:
//     // string name;
//     int age;
//     student( int a){
//         // name=n;
//         age=a;
//     }
//     int display(){
//         return age; 
//     }
// };
// int main(){
//     student s(18);
//     int r=s.display();
//     cout<<r;

// }

// #include <iostream>
// using namespace std;
// class rectangle{
//     public:
//     int l,w,formula;
//     rectangle(int a, int b){
//         l=a;
//         w=b;
//         formula=l*w;
//     }
//     int  display(){
//         return formula;
//     }
// };
// int main(){
//     rectangle r(10,20);
//     int result=r.display();
//     cout<<result<<endl;

// }


// #include <iostream>
// using namespace std;
// class number{
//     public:
//     int n1,n2,sum;
//     number(int a,int  b){
//         n1=a;
//         n2=b;
//         sum=n1+n2;
//     }
//     number(const number &n){
//         n1=n.n1;
//         n2=n.n2;
//         sum=n1+n2;
//     }
//     void display(){
//         cout<<sum<<endl;
//     }

// };
// int main(){
//     number n3(10,20);
//     number n4=n3;
//     n3.display();
//     n4.display();

// }

// #include <iostream>
// using namespace std;
// class vehical{
//     public:
//     string name;
//     string color;
//     int modle;
// };
// class car:public vehical{
//     public:
//     car(string a, string  b,int m ){
//         name=a;
//         color=b;
//         modle=m;
//     }
//     //copy constructor is used here
//     car(const car &c){
//         name=c.name;
//         color=c.color;
//         modle=c.modle;
//     }
//     void display(){
//         cout<<name<<" "<<color<<" "<<modle<<endl;
//     }
// };
// int main(){
//     car c1("civic", "red", 2026);
//     car c2=c1;
//     c1.display();
//     c2.display();

// }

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