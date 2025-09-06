#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number:"<<endl;
    cin>>n;
    int sum=0;
    while(n!=0)
    {
        sum+=n%10;
        n/=10;
    }
    cout<<"Sum of the given number:"<<sum<<endl;
    return 0;
}