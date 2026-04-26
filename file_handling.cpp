// #include <iostream>
// #include <fstream>
// using namespace std;
// int main(){
//     ofstream fout;
//     fout.open("myfile.txt");
//     fout<<"my name is owais";
//     fout.close();
// }

#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ifstream fin;
    fin.open("myfile.txt");
    char c;
    c=fin.get();
    while(!fin.eof()){
        cout<<c;
        c=fin.get();
    }
    cout<<endl;

    fin.close();
}