#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    float a,b,c;
    cout<<"Enter the co-efficients of the quadratic equation: "<<endl;
    cin>>a>>b>>c;
    int D;
    D=(b*b)-(4*a*c);
    float root1;
    float root2;
    if (D>0)
    {
        root1= (-b + sqrt(D))/(2*a);
        root2= (-b - sqrt(D))/(2*a);
        cout<<"The roots of the given quadratic equation are real and distinct: "<<root1<<"and "<<root2<<endl;
    }
    else if (D==0)
    {
        float root;
        root= (-b + sqrt(D))/(2*a);
        cout<<"The roots are real and equal"<<root1<<"and "<<root2<<endl;
    }
    else
    {
        int D1= -D;
        cout<<"The given quadratic equation is imaginary:"<<(-b)/(2*a)<<"+"<<(sqrt(D1))/(2*a)<<endl;
    }
    return 0;
}