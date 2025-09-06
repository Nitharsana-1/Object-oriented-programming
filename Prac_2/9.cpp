#include<iostream>
using namespace std;
int main()
{
    int n;
    do 
    {
        cout<<"Enter a number: "<<endl;
        cin>>n;
    }while (n>=0);
    cout<<"Negative number entered, hence exxiting the loop."<<endl;
    return 0;
}