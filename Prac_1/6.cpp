#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter an integer for multiplication table:"<<endl;
    cin>>n;
    cout<<"Multiplication table of "<<n<<" is:"<<endl;
    for (int i=1;i<=10;i++)
    {
        cout<<n<<"*"<<i<<"="<<n*i<<endl;
    }
    return 0;
}