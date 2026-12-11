#include<iostream>
using namespace std;

class bankAccount{
    protected:
    int balance = 0;

    public:
    int accountNumber;
    string name;

    void details(){

        cout << "Enter account number: ";
        cin >> accountNumber;

        cout << endl;

        cin.ignore();

        cout << "Enter name: " ;
        getline(cin, name);
        cout << endl;

    }

    void deposit(){

        int amount;

        cout << "Enter amount to deposit: ";
        cin >> amount;

        cout << endl;

        if (amount <= 0) {
            cout << "Amount must be positive." << endl;
            return;
        }

        balance += amount;
        cout << "Total balance: " << balance << endl;

    }

    void withdraw(){

        int amount;

        cout << "Enter amount to withdraw: ";
        cin >> amount;

        cout << endl;

         if (amount <= 0) {
            cout << "Amount must be positive." << endl;
        }else if(amount > balance){
            cout << "insufficient balance" << endl;
        }else{
            balance -= amount;
            cout << "sucessfully withdrawal" << endl; 
        }
    }
    
    void getData(){
        cout << "account number: " <<accountNumber << endl;
        cout << "name: " << name << endl;
        cout << "balance: " << balance << endl;
    }


};

int main() {

    bankAccount b;
    b.details();
    b.deposit();
    b.withdraw();
    b.getData();

    return 0;

}