#include<iostream>
#include<string>
using namespace std;

class BankAmmount
{
    private:
    string accountNumber;
    string accountHolderName;
    double balance;

    public:
     BankAmmount()
    {
        accountNumber= " ";// Default account number
        accountHolderName = "Default Name";
        balance = 0.0;
    }
    BankAmmount(string accNum, string accHolderName, double initialBalance)
    { 
     accountNumber=accNum;
     accountHolderName=accHolderName;
      balance=initialBalance ;
    }
    void diposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Deposit amount must be positive." << endl;
        }
    }
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else if (amount > balance) {
            cout << "Insufficient balance." << endl;
        } else {
            cout << "Withdrawal amount must be positive." << endl;
        }
    }


    
    void findBalance() {
        cout << "Current balance: " << balance << endl;
    }   
    void display(){
        cout<< "Enter account number: "<<accountNumber<<endl;
        cout<< "Enter account holder name: "<<accountHolderName<<endl;
        cout<< "Enter balance: "<<balance<<endl;
    }

    
};
int main() {
    BankAmmount account; // Default constructor
    account.display();
    BankAmmount account1("123w56789", "John Doe", 1000.0);
    account1.display();

    
    account1.diposit(500.0);
    account1.withdraw(300.0);
    account1.findBalance();

    
    return 0;
}
