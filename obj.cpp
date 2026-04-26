#include <iostream>
using namespace std;
class date{
    
    string name;
    public:
    date(string b){
       
        name=b;
    }
    date(const date &d1){
        name=d1.name;
    }

    void display(){
    cout<<name<<endl;
    }
};
int main(){
    date d1("owais");
    date d2=d1;
    d1.display();
    d2.display();

}