#include <iostream>

using namespace std;

/*
    Exercise:
    Imagine you are developing a simple banking application in C++. 
    You have a class called BankAccount that represents a user's bank account. 

    The BankAccount class has the following attributes:
        accountNumber (integer) - represents the account number
        balance (double) - represents the account balance

    The BankAccount class also has the following methods:
        deposit(amount) - deposits the specified amount into the account
        withdraw(amount) - withdraws the specified amount from the account
        getBalance() - returns the current account balance

    In addition to the above functionality, you need to ensure that when a BankAccount object is destroyed, 
    it writes a log message indicating that the account is closed.

    Your task is to implement the BankAccount class with appropriate constructors, methods, and a destructor. 
    Demonstrate the need for a destructor by creating multiple BankAccount objects, manipulating them, 
    and observing the log messages when the objects are destroyed.

    Hint:
    To keep things simple, you can use a static variable to keep track of the number of BankAccount objects created, 
    and increment it in the constructor. 
    In the destructor, decrement the count and check if it reaches zero. 
    If so, write the log message.
*/


/* 
    Solution 
*/
class BankAccount {
    private:
    int accountNumber;
    double balance;
    static int count;

    public:


    BankAccount(int accountNumberP, double balanceP=0){
        accountNumber=accountNumberP;
        balance=balanceP;
        cout << "Constructor called for Account "<<++count<< " number: "<< accountNumber<< endl;
    }

    ~BankAccount(){

        cout << "Account " << accountNumber << " is closed." << endl;

        count--;

        if(count==0){
        cout << "All BankAccount objects are destroyed." << endl;}
    }


    void deposit(double amount){
        if(amount>0){
            balance+=amount;
            cout<<"You deposited "<<amount<< " GBP to your Account: "<<accountNumber<<endl;

        }else{
            cout<<"The amount is invalid.";
        }
    };

    void withdraw(double amount){
        if(amount<=0){
            cout<<"The amount is invalid.";
        }
        else if(amount<=balance){
            balance-=amount;
            cout<<"You withdrew "<<amount<< " GBP from your Account: "<<accountNumber<<endl;
            cout<<"Your balance is "<<balance<<" GBP, currently."<<endl;
        }else{
            cout<<"You do not have enough balance to withdraw "<<amount<< " GPB from your Account."<<endl;
        }
    }


    double getBalance()const{
        return balance;
    };


};

int BankAccount::count = 0;

int main() {

    system("clear");
    /*      Example usage:     */ 

    BankAccount account1(12345); // Account 1 created
    BankAccount account2(67890); // Account 2 created

    account1.deposit(2000);
    account2.deposit(1500);


    account1.withdraw(200);  
    account2.withdraw(700);  

    cout << "Balance of account 1: " << account1.getBalance() << endl;
    cout << "Balance of account 2: " << account2.getBalance() << endl;

    
    // Account 2 closed (when account2 goes out of scope)
    // Account 1 closed (when account1 goes out of scope)
    

    return 0;
}