#include <iostream>
using namespace std;

class BankAccount {
public:
    int x, y; // x = amount to deposit, y = amount to withdraw
    int account_number;
    int balance;
    string name;

    void deposit() {
        balance = balance + x;
        cout << "Deposited amount: " << x << endl;
        cout << "New balance: " << balance << endl;
    }

    void withdrawal() {

        if (y > balance) {
            cout << "Insufficient balance!" << endl;
        } else {
            balance = balance - y;
            cout << "Withdrawn amount: " << y << endl;
            cout << "Remaining balance: " << balance << endl;
        }

    }

};

int main() {
    BankAccount bank;

    cout << "Enter deposit amount (x), withdrawal amount (y), and initial balance: ";
    cin >> bank.x >> bank.y >> bank.balance;

    cout << "Enter account number: ";
    cin >> bank.account_number;

    cout << "Enter account holder name: ";
    cin >> bank.name;

    bank.deposit();
    bank.withdrawal();

    return 0;
}
