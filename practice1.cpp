// #include <iostream>
// using namespace std;
// class info{
//     public:
//     int age;
//     string name;

    
// };
// void display(info *p){
    
//     cout<<p->age<<"-"<<p->name << endl;
// }
// int main(){
//     info i;
//     i.age=18;
//     i.name="owais";
//     info *p;
//     p = &i;
//     display(p);
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class car{
//     public:
//     int model;
//     string name;

//     void display(){
//         cout<<model<<" - "<<name;
//     }
// };
// int main()
// {
//     car c;
//     c.model=12;
//     c.name="civic";
//     c.display();
//     return 0;
// } 

// // #include <iostream>
// // using namespace std;
// // class area{
// //     public:
// //     int length;
// //     int width;
// //     int formula(){
// //         return length*width;
// //     }
// // };
// // int main(){
// //     area a;
// //     a.length=300;
// //     a.width=400;
    
// //     int result=a.formula();
// //     cout<<result;
// //     return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // class mobile{
// //     public:
// //     int price;
// //     string name;
// //     void display(){
// //         cout<<price<<" - "<<name;
// //     }
// // };
// // int main(){
// //     mobile m;
// //     m.name="samsung";
// //     m.price=40000;
// //     m.display();
// //     return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // class info{
// //     private:
// //     string name;
// //     public:
// //     void set(string n){
// //         name=n;
// //     }
// //     void display(){
// //         cout<<name;
// //     }
// // };
// // int main(){
// //     info o;
// //     o.set("owais");
// //     o.display();
// //     return 0;

// // }

// // #include <iostream>
// // using namespace std;
// // class car{
// //     public:
// //     string name;
// //     int price;
// //     void in(){
// //         cout<<"enter the name of car: ";
// //         cin>>name;
// //         cout<<"enter the price: ";
// //         cin>>price;
// //     }
// //     void display(){
// //         cout<<name;
// //         cout<<price;
// //     }
// // };
// // int main(){
// //     car c;
// //     c.in();
// //     c.display();
// //     return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // class area{
// //     public:
// //     int length;
// //     int width;
// //     int formula(){
// //         return length*width;
// //     }
// // };
// // int main(){
// //     area a;
// //     a.length=300;
// //     a.width=400;
    
// //     int result=a.formula();
// //     cout<<result;
// //     return 0;
// // }


// // #include <iostream>
// // using namespace std;
// // class bankaccount{
// //     private:
// //     int balance;
// //     public:
// //     void set(int b){
// //         balance=b;
// //     }
// //     void deposit(){
// //         int amount;
// //         cout<<"deposit your amount: ";
// //         cin>>amount;
// //         balance +=amount;
// //         cout<<"your full balance after deposit: "<<balance<<endl;
// //     }
// //     void withdraw(){
// //         int amount;
// //         cout<<"withdraw: ";
// //         cin>>amount;
// //         if(amount<=balance){
// //             balance -=amount;
// //             cout<<"withdraw"<< amount<<endl;
// //         }else
// //         {
// //             cout<<"insufficiant balance";
// //         }
// //     }
// //     void current_balance(){
// //         cout<<"your current balance is : "<<balance<<endl;
// //     }

// // };
// // int main(){
// //     bankaccount b;
// //     b.set(5000);
// //     b.deposit();
// //     b.withdraw();
// //     b.current_balance();
// //     return 0;
// // }

// // #include <iostream>
// // using namespace std;
// // class swapnumber{
// //     public:
// //     int x,y;
// //     void set(){
// //     cout<<"enter two number: ";
// //     cin>>x>>y;
// //     }
// //     void swap(){
// //         int temp;
// //         temp=x;
// //         x=y;
// //         y=temp;

// //     }
// //     void display(){
// //         cout<<x<<endl;
// //         cout<<y<<endl;
// //     }


// // };
// // int main(){
// //     swapnumber s;
// //     s.set();
// //     s.swap();
// //     s.display();
// //     return 0;
// // }
// // #include <iostream>
// // using namespace std;
// // class student_grade{
// //     public:
// //     int marks;
// //     void input(){
// //         cout<<"enter your marks: ";
// //         cin>>marks;
// //         if(marks>=90){
// //             cout<<"your grade is A";
// //         }
// //         else if(marks>=80){
// //             cout<<"your grade is B";
// //         }
// //         else if(marks>=70){
// //             cout<<"your grade is c";
// //         }
// //         else if(marks>=50){
// //             cout<<"your grade is d";
// //         }
// //     }
// // };
// // int main(){
// //     student_grade s;
// //     s.input();
// //     return 0;
// // }



// #include<iostream>
// using namespace std;

// class calulator{

//     public:
//     int add(int a,int b){return a+b;}
//     int subtract(int a,int b){return a-b;}
//     int multiply(int a,int b){return a*b;}
// };
// int main(){

//     calulator c1;
//    cout<<"addition : "<< c1.add(5,3)<<endl;
//     cout<<"subtraction : "<<c1.subtract(5,3)<<endl;
//     cout<<"multiplication : "<<c1.multiply(5,3)<<endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;
// #define size 5
// int main(){
//     int arr[size];
//     int count=0;
//     int value;
//     for(int i=0; i<8; i++){
//         cout<<"enter value: ";
//         cin>>value;
//         if(i<size){
//             arr[count]=value;
//             count++;
//         }else{
//             for(int j=0; j<size-1; j++){
//                 arr[j]=arr[j+1];
//             }
//             arr[size-1]=value;
//         }
//     }
//     return 0 ;
// }