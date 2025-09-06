#include<iostream>
using namespace std;
int main()
{
    int n1,n2;
    cout<<"Enter any 2 numbers:"<<endl;
    cin>>n1>>n2;
    int gcd=1;
    int min=0;
    if (n1>n2)
    {
        min=n2;
    }
    else
    {
        min=n1;
    }
    int i=1;
    while(i<=min)
    {
        if (n1%i==0 && n2%i==0)
        {
            gcd=i;
        }
        i++;    
    }
    cout<<"GCD of the given numbers is: "<<gcd<<endl;
    return 0;
}