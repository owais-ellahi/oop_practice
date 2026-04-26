#include <iostream>
using namespace std;
int ev_od(int a){
    if(a%2==0){
        cout<<a<<"is even";
    }else{
        cout<<"odd";
    }
    return a;
}
int main(){
    int result=ev_od(6);
    cout<<result;
    return 0;

}