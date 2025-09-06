#include<iostream>
using namespace std;
int main()
{
    int n;
    bool isPrime=true;
    cout<<"Enter a number: "<<endl;
    cin>>n;
    for (int i=1;i<=n/2;i++)
    {
        if (n%i==0)
        {
            isPrime=false;
            break;
        }
    }
    if (isPrime)
    {
        cout<<"PRIME"<<endl;
    }
    else
    {
        cout<<"NOT PRIME"<<endl;
    }   
    return 0;
}