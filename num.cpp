#include <iostream>
using namespace std;
class name{
    string *a;
    public:
    name(string x){
        a=&x;
        cout<<*a<<endl;
    }
    ~name(){

        cout<<*a<<endl;
    }
    
};
int main(){
    name *n;
    name *p;`

    n = new name("owais");
    p = new name("amir");
    delete n;
    delete p;

    n = NULL;
    p = NULL;
}