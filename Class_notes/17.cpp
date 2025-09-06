#include<iostream>
using namespace std;
class complex
{
    private:
    float real;
    float imag;
    public:
    static int count_of_objects; //declaration of static variable
    complex(float r, float i)
    {
        this->real=r;
        this->imag=i;
        count_of_objects++;
    }
    void display(void)
    {
        cout<<this->real<<" + "<<this->imag<<"i"<<endl;
    }
    friend void sum_complex(complex x,complex y);
}; 
void sum_complex(complex x,complex y)
    {
        int sum_real = x.real+y.real;
        int sum_imag = x.imag+y.imag;
        cout<<"Sum of two complex numbers: "<<sum_real<<" + "<<sum_imag<<"i"<<endl;
    }
int complex:: count_of_objects=0; //definition of static variable
int main()
{
    complex c1(2,3);        
    complex c2(5,7);
    c1.display();
    c2.display();
    cout<<"Count of objects: "<<complex::count_of_objects<<endl;
    sum_complex(c1,c2);
    return 0;   
}