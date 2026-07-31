#include <iostream>
#include <string> 
using namespace std;

class BackAccount {
private: 
    string accountHolder;
    double balance;

public:
    // কন্সট্রাকটর
    BackAccount(string name, double initialDeposit) {
        accountHolder = name;
        if (initialDeposit >= 500) {
            balance = initialDeposit;
            cout << "Account created for " << accountHolder << " with " << initialDeposit << " tk\n";
        }
        else {
            balance = 0;
            cout << "Failed: Minimum initial deposit is ৳500!" << endl;
        }
    }

    // ১. টাকা জমা দেওয়ার মেথড
    void deposit(double amount) {
        if (amount > 0) {
            balance = balance + amount;
            // ৩. << endl ঠিক করা হলো
            cout << amount << " deposited. New Balance: " << balance << " tk" << endl; 
        }
    }

    // ২. টাকা তোলার মেথড
    void withdraw(double amount) {
        if (amount > balance) {
            cout << "❌ Failed: Insufficient balance!" << endl;
        }
        else if (balance - amount < 100) {
            cout << "❌ Failed: Must maintain at least ৳100 minimum balance!" << endl;
        } 
        else {
            balance = balance - amount;
            cout << amount << " withdrawn successfully. Remaining Balance: " << balance << " tk" << endl;
        }
    }

    // ৩. ডিটেইলস দেখানোর মেথড
    void showDetails() {
        cout << "\n----------------------------" << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Current Balance: ৳" << balance << endl;
        cout << "----------------------------\n" << endl;
    }
};

int main() {
    BackAccount acc1("Rahim", 1000);
    acc1.deposit(500);
    acc1.withdraw(1000);
    acc1.showDetails();

    return 0;
}