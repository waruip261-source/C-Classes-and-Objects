#include <iostream>
#include <string>
using namespace std;
class BankAccount{
    private:
    int accountNumber;
    string accountHolder;
    double balance;
public:
    BankAccount(int accNum, string name, double initialBalance) {
        accountNumber = accNum;
        accountHolder = name;
        balance = initialBalance;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit: " << amount << endl;
        }
    }
   void withdraw(double amount) {
        if (amount > balance) {
            cout << "Top up your account.Insufficient funds!" << endl;
        } else if (amount > 0) {
            balance -= amount;
            cout << "Successfully withdrawn amount: " << amount << endl;
        }
    }
    void displayAccount() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
        cout << "--------------------------" << endl;
    }
};
int main() {
    BankAccount account1(101, "John", 5000.0);
    account1.displayAccount();
    account1.deposit(1000.0);     
    account1.withdraw(2000.0);     
    cout << "New ";
    account1.displayAccount();
 return 0;
}
