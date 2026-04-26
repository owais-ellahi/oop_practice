// #include <iostream>
// using namespace std;
// class date{
//     string name;
//     int roll_no;
//     public:
//     date(string n , int r){
//         name=n;
//         roll_no=r;
//     }
//     void display(){
//         cout<<name<<endl;
//         cout<<roll_no<<endl;
//     }
// };
// int main(){
//     date d("owais", 40);
//     d.display();


// }

// #include <iostream>
// using namespace std;
// class emp{
//     int salary;
//     int bonus;
//     public:
//     emp(int s, int b){
//         salary=s;
//         bonus=b;
//     }
//     void display(){
//         cout<<"salary: "<<salary+bonus;
//     }
// };
// int main(){
//     emp e(4000,3000);
//     e.display();

// }

// static practice

// #include <iostream>
// using namespace std;
// class st{
//     public:
//     void coun(){
//         static int count=0;
//         count ++;
//         cout<<count<<endl;
//     }
// };
// int main(){
//     st s;
//     s.coun();
//     s.coun();
// }

// #include <iostream>
// using namespace std;
// class bank_account{
//     string name;
//     int balance;
    
//     public:
//     static int total_account;
//     bank_account(string name ,int balance){
//         this->name=name;
//         this->balance=balance;
//         total_account++;
//     }
//     void display(){
//         cout<<name<<" "<<balance<<endl;
        
//     }
    
// };
// int bank_account::total_account=0;
// int main(){
//     bank_account b1("owais", 1000);
//     bank_account b2("amir", 2000);
//     bank_account b3("aoun", 100);
//     bank_account b4("ahmad", 2000);
//     b1.display();
//     b2.display();
//     b3.display();
//     b4.display();
//     b1.total_account;
//     cout<<"total account: "<<bank_account::total_account<<endl;
// }

// #include <iostream>
// using namespace std;
// class student{
//     string name;
//     int roll_number;
//     string department;
//     public:
//     static int totalstudent;
//     student(string name, int roll_number, string department){
//         this->name=name;
//         this->department=department;
//         this->roll_number=roll_number;
//         totalstudent++;
//     }
//     void display(){
//         cout<<name<<" "<<department<<" "<<roll_number<<endl;    
//     }
// };
// int student::totalstudent=0;
// int main(){
//     student s1("owais",94,"BSCS");
//     student s2("amir",69,"BSCS");
//     student s3("ahmad",65,"BSCS");
//     s1.display();
//     s2.display();
//     s3.display();
//     cout<<"total student: "<<student::totalstudent<<endl;
// }

// #include<iostream>
// using namespace std;

// class Time{

//     private:

//     int hours;
//     int minutes;

//     public:
//     Time(int h,int m){
//         hours=h;
//         minutes=m;
//     }

//     void display(){

//         cout<<hours<<" hours "<<minutes<<" minutes "<<endl;
//     }


// };
// int main(){
//     Time t(5,30);
//     t.display();

//     return 0;
    
// }

// #include <iostream>
// using namespace std;
// class human{
//     public:
//     string name;
//     int marks;
// };
// class student:public human{
//     public:
//     void input(string n, int a){
//         name=n;
//         marks=a;
//     }
//     void display(){
//         cout<<name<<" "<<marks<<endl;
//     }
// };
// int main(){
//     student s1;
//     s1.input("name",100);
//     s1.display();
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int num1,num2;
//     cout<<"enter first number: ";
//     cin>>num1;
//     cout<<"enter second number: ";
//     cin>>num2;
//     int result = 0;
//     for(int i = 1; i <= num2; i++) {
//         result += num1;
//     }

//     cout << result << endl;
//     return 0;
    
// }