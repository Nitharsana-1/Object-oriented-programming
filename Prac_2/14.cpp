#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number: "<<endl;
    cin>>n;
    int max=0;
    while (n!=0)
    {
        int digit=n%10;
        if (digit>max)
        {
            max=digit;
        }
        n/=10;
    }
    cout<<"The largest digit int the given number is: "<<max<<endl;
    return 0;
}