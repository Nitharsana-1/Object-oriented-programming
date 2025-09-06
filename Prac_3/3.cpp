#include<iostream>
using namespace std;
class Book
{
    private:
    string title;
    int price;
    public:
    void set(string t,int p)
    {
        title=t;
        price=p;
    }
    void get()
    {
        cout<<"Title of the book is: "<<title<<endl;
        cout<<"Price of the book is: "<<price<<endl;
    }
};
int main()
{
    Book b1;
    b1.set("C++",999);
    b1.get();
    return 0;
}