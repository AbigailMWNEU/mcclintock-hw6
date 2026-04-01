#include <string>
#include "bankAccount.h"

using namespace std;

    void BankAccount::setName(string newName) {
            customerName = newName;
    }
    void BankAccount::setBalance(float newBalance) {
            balance = newBalance;
    }

    BankAccount::BankAccount(string name, float initialDeposit) {
            customerName = name;
            balance = initialDeposit;
    }
    string BankAccount::getName() {
            return customerName;
    }
    float BankAccount::getBalance() {
            return balance;
    }

    void BankAccount::deposit(float depositAmount) {
            balance += depositAmount;
    }
    void BankAccount::withdraw(float withdrawalAmount) {
            balance -= withdrawalAmount;
    }
