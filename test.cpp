#include <iostream>
using namespace std;

class BankAccout {
    private:
    	    int balance;
    public:
	    void setBalance(int amount) {
            if(amount > 0) {
                balance = amount;
            }
        } 

        void deposit(int amount) {
            if(amount > 0) {
                balance += amount;
            }
        }


        void display() {
            cout << balance;
        }

        int getBalance();
};

class SavingAccount:public BankAccout {
    public:
    void interest(int rate) {
         int new_balance = getBalance() + rate;   
         setBalance(new_balance);
    }
};

int BankAccout::getBalance() {
    return balance;
}

int main() {
    SavingAccount s;
    s.setBalance(1000);
    s.deposit(500);
    s.interest(10);
    s.display();
    return 0;
}
