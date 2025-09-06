#include<iostream>
using namespace std;
int main()
{
    int n;
    int i=1;
    cout<<"Enter a number for multiplication table:"<<endl;
    cin>>n;
    cout<<"Multiplication table of "<<n<<" is:"<<endl;
    do
    {
        cout<<n<<"*"<<i<<"="<<n*i<<endl;
        i++;
    }while(i<=10);
    return 0;
}