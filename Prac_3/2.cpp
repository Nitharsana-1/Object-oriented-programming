#include<iostream>
using namespace std;
class BankAccount
{
    private:
    float bal;
    public:
    void setBalance(float b)
    {
        if (b>=0)
        {
            bal=b;
        }
        else
        {
            cout<<"Invalid Balance"<<endl;
        }
    }
    void getBalance()
    {
        cout<<"Balance is: "<<bal<<endl;
    }
};
int main()
{
    BankAccount b1;
    b1.setBalance(50000);
    b1.getBalance();
    return 0;
}