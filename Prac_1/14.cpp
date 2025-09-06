#include<iostream>
using namespace std;
int main()
{
    cout<<"Prime numbers from 1-100 are:"<<endl;
    for (int i=1;i<=100;i++)
    {
        bool prime=true;
        for (int j=2;j*j<=i;j++)
        {
            if (i%j==0)
            {
                prime=false;
                break;
            }
        }
        if (prime)
        {
            cout<<i<<endl;
        }
    }
    return 0;
}