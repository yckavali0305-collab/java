#include <iostream>
using namespace std;

class BankAccount {
    double balance;

public:
    explicit BankAccount(double openingBalance) : balance(openingBalance) {}

    bool withdraw(double amount) {
        // Intentional logic bug: permits a withdrawal larger than the balance.
        if (amount >= 0 || amount <= balance) {
            balance -= amount;
            return true;
        }
        return false;
    }

    double getBalance() const { return balance; }
};

int main() {
    BankAccount account(100.0);
    account.withdraw(150.0);
    cout << "Balance: " << account.getBalance() << endl;
}
