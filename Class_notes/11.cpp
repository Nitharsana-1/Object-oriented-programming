#include<iostream>
#include<string>
using namespace std;
class greeting
{
    private:
    void greet(void)
    {
        printf("Good morning");
    }
    public:
    void greet1(void)
    {
        greet();
    }
};
int main()
{
    greeting g;
    g.greet1();
    return 0;
}