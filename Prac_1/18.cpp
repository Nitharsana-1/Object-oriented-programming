#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number:"<<endl;
    cin>>n;
    int rev=0;
    int ori;
    ori=n;
    while(n!=0)
    {
        int digit=n%10;
        rev=rev*10+digit;
        n/=10;
    }
    if (ori==rev)
    {
        cout<<"PALINDROME"<<endl;
    }
    else
    {
        cout<<"NOT A PALINDROME"<<endl;
    }
    return 0;
}
