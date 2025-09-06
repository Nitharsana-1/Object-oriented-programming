#include<iostream>
#include<cmath>
using namespace std;
class xy_coordinate
{
    private:
    float x;
    float y;
    public:
    //void set_value(float a1,float a2); //We can declare the function outside the class
    void get_value(void);
    //constructor or special method
    //default constructor
    /*
    xy_coordinate()
    {
        cout<<"Hello"<<endl;
        this->x=12;
        this->y=7;
    }
    */
    xy_coordinate(float n1,float n2)
    {
        this->x=n1;
        this->y=n2;
    }
    xy_coordinate(float n3)
    {
        this->x=n3;
        this->y=0;
    }
    //void mag_vector
};
//syntax :  return_type name_of_class :: function
    /*
    void xy_coordinate :: set_value(float a1,float a2)
    {
        this->x=a1; //'this' is equivalent to 'self' 
        this->y=a2;
    }
    */
    void xy_coordinate :: get_value(void)
    {
        cout<<"x: "<<this->x<<" y: "<<this->y<<endl;
    }
int main()
{
    xy_coordinate s1(1), s2(12,7);
    //s1.set_value(1,7);
    s1.get_value();
    s2.get_value();
    return 0;
}
