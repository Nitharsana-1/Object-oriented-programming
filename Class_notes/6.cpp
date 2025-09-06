#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n;
    cout<<"Enter an integer:"<<endl;
    cin>>n;
    for (int i=2;i*i<n;i++)
    {
        if (n%i!=0)
        {
            cout<<"The number entered is a prime number"<<endl;
        }
        else
        {
            cout<<"The number is not a prime number"<<endl;
        }
    }
    return 0;
}