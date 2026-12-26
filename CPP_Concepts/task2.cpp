// Bank Account
/*
For example: In a BankAccount class, different functions are provided to the user:
Check Balance: The user can check the account balance.
Deposit: The user can deposit a certain amount.
Withdraw: The user can withdraw money from his/her bank account.
*/

#include <bits/stdc++.h>
using namespace std;

class BankAccount
{
    private:
        string userName;
        double balance;
    
    public:
        BankAccount()
        {
            userName = "";
            balance = 0;
        }
        BankAccount(string name, double value)
        {
            this->userName = name;
            this->balance = value;
        }

        void setName(string name)
        {
            this->userName = name;
        }
        string getName()
        {
            return userName;
        }
        
        double getBalance()
        {
            return balance;
        }

        void deposit(double amount)
        {
            balance = balance + amount;
            cout<<"Total Balance: "<<balance<<endl;
        }

        bool withdrawal(double amount)
        {
            if(amount > balance)
            {
                cout<<"Insufficient amount"<<endl;
                return false;
            }
            cout<<"Withdrawal Successfull!! : "<<amount<<endl;
            balance -= amount;
            cout<<"Remaining Balance: "<<balance<<endl;
            return true;
        }
};

int main()
{
    BankAccount b1("Aditya", 100000);
    b1.deposit(20000);
    b1.withdrawal(50000);
    return 0;
}