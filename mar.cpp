#include <iostream>
using namespace std;
int marks(){
    int m1,m2,m3,m4,m5, cal;
    float avg;
    cout<<"enter the marks of five subject: ";
    cin>>m1>>m2>>m3>>m4>>m5;
    cal=m1+m2+m3+m4+m5;
    cout<<"total marks is : "<<cal<<endl;
    avg =cal/5.0;
    cout<<"average is "<<avg;
    return cal ,avg;
}
int main(){
    int result=marks();
    cout<<result;
    return 0;

}