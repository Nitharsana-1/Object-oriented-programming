#include<iostream>
using namespace std;
int main()
{
    int n1,n2;
    cout<<"Enter any 2 numbers:"<<endl;
    cin>>n1>>n2;
    int gcd;
    int min=0;
    if (n1>n2)
    {
        min=n2;
    }
    else
    {
        min=n1;
    }
    for (int i=1;i<=min;i++)
    {
        if (n1%i==0 && n2%i==0)
        {
            gcd=i;
        }
    }
    cout<<"GCD of the given numbers is: "<<gcd<<endl;
    return 0;
}