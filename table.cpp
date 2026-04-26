#include <iostream>
using namespace std;
int table(int a){
    for(int i=0; i<11; i++){
        cout<<a<<" x "<<i<<" ="<<a*i<<endl;
    }
}
int main (){
    table(5);
    return 0;

}