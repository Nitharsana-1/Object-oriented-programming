#include<iostream>
using namespace std;
int main()
{
    int count=0;
    int n=1;
    cout<<"The first ten even numbers are: "<<endl;
    while(count<10)
    {
        if (n%2==0)
        {
            cout<<n<<endl;
            count++;
        }
        n++;
    }
    return 0;
}