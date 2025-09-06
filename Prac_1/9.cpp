#include<iostream>
using namespace std;
int main()
{
    int n;
    int f=1;
    cout<<"Enter a number:"<<endl;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        f*=i;
    }
    cout<<"The factorial of the given number is:"<<f;
    return 0;
}