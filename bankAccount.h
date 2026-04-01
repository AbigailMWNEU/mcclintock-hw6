#include <string>

using namespace std;

class BankAccount {
    private:
        string customerName;
        float balance;

        void setName(string newName);
        void setBalance(float newBalance);

    public:
        BankAccount(string name, float initialDeposit);
        string getName();
        float getBalance();

        void deposit(float depositAmount);
        void withdraw(float withdrawalAmount);

};
