#include <iostream>
#include <string>

using namespace std;

/*
    Exercise: Implement a Banking System

    In this exercise, you will create a basic banking system with the following classes:

    1. Account (Base Class):
        Create a base class called Account with the following attributes and methods:
        - accountNumber (integer)
        - balance (double)
        - Account(const int accountNumber, const double balance) constructor.
        - A virtual destructor for proper resource cleanup.
        - virtual void deposit(double amount) method to deposit funds into the account.
        - virtual void withdraw(double amount) method to withdraw funds from the account.
        - virtual void displayBalance() method to display the current balance.

    2. SavingsAccount (Derived Class):
        Create a derived class called SavingsAccount that inherits from Account. This class should include:
         - A constructor that takes an account number, initial balance, and an interest rate (e.g., 3%).
         - An overridden displayBalance() method that displays the current balance along with the interest rate.
         - An overridden withdraw() method that checks if the withdrawal amount is less than the balance and, if so, 
           processes the withdrawal. If the withdrawal amount exceeds the balance, display an error message.
    3.  CheckingAccount (Derived Class):
         - Create another derived class called CheckingAccount that inherits from Account. This class should include:
         - A constructor that takes an account number and initial balance.
         - An overridden displayBalance() method that displays the current balance along with a message indicating it's a checking account.
         - An overridden withdraw() method that checks if the withdrawal amount is less than the balance and, if so, 
           processes the withdrawal. If the withdrawal amount exceeds the balance, display an error message.
    4. Main Function:
        - In the main() function, create instances of both SavingsAccount and CheckingAccount. 
        - Deposit and withdraw funds from these accounts, and display their balances to demonstrate polymorphism.
    
    5. Proper Cleanup:
     - Make sure to delete the account objects at the end of the main() function to ensure that their destructors are called.
*/


class Account {
    private:
        int accountNumber;
    protected:
        double balance;
        
    public:
    
    Account(const int accountNumberP, const double balanceP):accountNumber(accountNumberP),balance(balanceP){};
    virtual ~Account()=default;

    virtual void deposit(double amount){

            if(amount>0){
                balance+=amount;
            }else{
                cout<<"ERROR! Invalid deposit amount!"<<endl;
            }
    };

    virtual void withdraw(double amount){
            if(amount<=balance && amount>0){
                balance-=amount;
            }else{
                cout<<"ERROR! Insufficient balance or invalid amount!"<<endl;
            }
    };

    virtual void displayBalance(){
        cout<<"Current Balance: "<<balance<<endl;
    };
        
};



class SavingsAccount : public Account {
    private:
        double interestRate;
   
    public:

        SavingsAccount(const int accountNumberP, const double balanceP,const double interestRateP):Account(accountNumberP,balanceP),
            interestRate(interestRateP){};

        void displayBalance()override{
            cout<<"----------------------------------"<<endl;
            cout<<"This is a Saving account: "<<endl;
            Account::displayBalance();
            cout<<"Interest Rate: "<<interestRate<<"%"<<endl;
            };

        void withdraw(double amount)override{
            Account::withdraw(amount);
        }
};


class CheckingAccount : public Account {
    public:
        CheckingAccount(const int accountNumberP, const double balanceP):Account(accountNumberP,balanceP){};
        
        void displayBalance()override{
            cout<<"----------------------------------"<<endl;
            cout<<"This is a Checking account: "<<endl;
            Account::displayBalance();
            
        };
        
        void withdraw(double amount)override{
            Account::withdraw(amount);
        }
};


int main() {
    
        // Create SavingsAccount and CheckingAccount instances

        Account* savings = new SavingsAccount(1001, 1000.0, 3.0); // Account Number, Initial Balance, Interest Rate
        Account* checking = new CheckingAccount(2001, 2000.0);     // Account Number, Initial Balance
        
        // Deposit and withdraw funds from accounts
        
        savings->deposit(350);
        savings->withdraw(150);
        checking->deposit(660);
        checking->withdraw(110);

        // Display balances using polymorphism
        
        savings->displayBalance();
        checking->displayBalance();

        // Properly clean up objects
        delete savings;
        delete checking;

    return 0;
}
