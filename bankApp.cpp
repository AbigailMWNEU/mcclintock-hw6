//runs with no commandline arguments

#include <iostream>
#include "bankAccount.h"

using namespace std;


int main (int argc, char* argv[]) {

    BankAccount jackAccount = BankAccount("Jack Smith", 50.00);
    BankAccount jillAccount = BankAccount("Jill Brian", 100.00);

    BankAccount bankArray[] = {
        BankAccount("Ralph Kramden", 10.00),
        BankAccount("Alice Kramden", 20.00),
        BankAccount("Ed Norton", 30.00)
    };
    
    jackAccount.deposit(30.00);

    jillAccount.deposit(30.00);

    bankArray[0].deposit(30.00);
    bankArray[1].deposit(30.00);
    bankArray[2].deposit(30.00);

    jackAccount.withdraw(20.00);
    jillAccount.withdraw(20.00);

    bankArray[0].withdraw(20.00);
    bankArray[1].withdraw(20.00);
    bankArray[2].withdraw(20.00);

    cout << jackAccount.getName() << " has $"<< jackAccount.getBalance() << endl; //displays account name and balance. copy pasted to save on overhead, since building an iterator that complex would take up more cycles on the cpu than nessacary
    cout << jillAccount.getName() << " has $"<< jillAccount.getBalance() << endl;

    cout << bankArray[0].getName() << " has $"<< bankArray[0].getBalance() << endl;
    cout << bankArray[1].getName() << " has $"<< bankArray[1].getBalance() << endl;
    cout << bankArray[2].getName() << " has $"<< bankArray[2].getBalance() << endl;
    return 0;
}
