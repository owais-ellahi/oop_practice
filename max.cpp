#include <iostream>
using namespace std;
int max(int a , int b){
    if(a>b && a>b){
        cout<<a<<"is maximum";
    }else{
        cout<<b <<" is maximum";
    }
    return a , b;
}
int main(){
    int result=max(6, 5);
    cout<<result;
    return 0;

}