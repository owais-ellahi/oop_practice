#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
    int attempt=0 , computer , second_player;
    srand(time(0));
    computer=rand()%100+1;
    cout<<"===number guess game"<<endl;
    cout<<"guess the number from 1 to 100: "<<endl;
    do{
        cout<<"enter your guess: "<<endl;
        cin>>second_player;
        cout<<"computer`s number : "<<computer<<endl;
        attempt++;
        if(second_player>computer){
            cout<<"its to high ! try again"<<endl;
        }
        else if(second_player<computer){
            cout<<"its to low! try again"<<endl;
        }
        else{
            cout<<"you win this game"<<endl;
        }
    }while(second_player!=computer);
        cout<<"game over! thanks for play";
    
    return 0;
}