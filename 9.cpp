#include <iostream>
using namespace std;
class BankAcct 
{
    private:
    string name;
    int accno;
    float balance;
    public:
    BankAcct(string n,int acc,float bal) 
    {
        name=n;
        accno=acc;
        balance=bal;
    }
    void deposit(float amt) 
    {
        if(amt>0)
            balance+=amt;
    }
    void withdraw(float amt) 
    {
        if(amt>0&&amt<=balance)
            balance-=amt;
    }
    void display() 
    {
        cout<<"Name:"<<name<<endl;
        cout<<"Account Number:"<<accno<<endl;
        cout<<"Balance:"<<balance<<endl;
    }
};
int main() 
{
    BankAcct b("A",12345,100000.0);
    b.deposit(500.0);
    b.withdraw(300.0);
    b.display();
    return 0;
}
