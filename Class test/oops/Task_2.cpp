#include<iostream>
#include<string>
using namespace std;

class bank_account
{
    private:
        string account_holder;
        int account_number;
        int balance;


    public:
    
    bank_account(string acc_holder, int acc_no, int bal )
    {
        account_holder=acc_holder;
        account_number= acc_no;
        balance=bal;

        cout << "Account Holder: " << account_holder << endl;
        cout << "Initial Balance: " << balance << endl;
    }

    void deposit(int n)
    {
  
  if(n>0) {
            balance += n;
            cout << "Deposited: " << n << endl;
        }else {
            cout << "Invalid deposit amount!" << endl;
        }

    }


    void withdraw(int n)
    {

    if(n>0 && n<=balance) {
            balance -= n;
            cout << "withdraw is: " << n << endl;
        }

    }

    int get_balance()
    {
         return balance;
    }

    void display()
    {
        cout<<"Account Holder: " <<account_holder<< endl;
        cout<<"Account Number: " <<account_number<< endl;
        cout<<"Balance is: " <<balance<< endl;
    }
    
};


int main()
{
   bank_account b("Rahul",5000,2000);
    b.deposit(2000);
    b.withdraw(1000);
    cout << "Final Balance: " << b.get_balance() << endl;   
    
    return 0;
}