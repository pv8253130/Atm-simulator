#include<iostream>
using namespace std;
class Bank
{
    private:
    string name;
    int accountNo;
    float balance;

    public:
    void createAccount()
    {
        cout<< "Enter Name: ";
        cin.ignore();
        getline(cin, name);
    
        cout<< "Enter Account Number:";
        cin>>accountNo;
        cout<< "Enter The Initial Balance: ";
        cin>>balance;
        cout<<"\nAccount Created Succcessfully\n ";
    }
    void deposite()
    {
        float amount;
        cout<< " Enter Amount to Deposite :";
        cin>> amount;
        balance = balance + amount;

        cout<<" Deposite successfully ";
    }
    void withdraw()
    {
        float amount;
        cout<<" Enter Amount to Withdraw:";
        cin>>amount;

        if (amount > balance)
        {
            cout<<" Insufficient Balance";
        }
        else{
           balance = balance - amount;
            cout<<"withdraw succcessful";
        }
    }
    void checkBalance()
    {
        cout<<" current Balance = "<<balance<<endl;
    }
};
int main()
{
    Bank b;
    int choice ;

    b.createAccount();

    do
    {
        cout<<" \n===== BANK MENU =====\n ";
        cout<<"1. Deposite\n";
        cout<<"2. Withdraw\n";
        cout<<"3. Check Balance\n";
        cout<<"4. Exit\n";
        
        cout<<"enter the choice :";
        cin>>choice;

        switch(choice)
        {
            case 1:
            b.deposite();
            break;

            case 2:
            b.withdraw();
            break;
            
            case 3:
            b.checkBalance();
            break;
            
            case 4:
            cout<<"Thank You";
            break;

            default:
            cout<<"Invalid Choice\n";
            break;
        }
    }
        while(choice != 4);

        return 0;
    
}