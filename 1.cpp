#include <iostream>
using namespace std;
class List 
{
    private:
    int* arr;      
    int capacity;  
    int length;     
    public:
    List() 
    {
        capacity=2;         
        length=0;
        arr=new int[capacity];
    }
    void add(int value) 
    {
        if (length==capacity) 
        {
            capacity*=2;
            int* newArr=new int[capacity];
            for (int i=0;i<length;++i)
                newArr[i] = arr[i];
            delete[] arr;
            arr=newArr;
        }
        arr[length++] = value;
    }
    void remove() 
    {
        if (length>0) 
        {
            length--;
        } 
        else 
        {
            cout<<"List is empty"<<endl;
        }
    }
    void display()  
    {
        if (length==0) 
        {
            cout << "List is empty"<<endl;
            return;
        }
        cout << "[ ";
        for (int i = 0; i < length; ++i)
            cout << arr[i] << " ";
        cout << "]" <<endl;
    }
    int size()  
    {
        return length;
    }
    ~List() 
    {
        delete[] arr;
    }
};
int main() 
{
    List l;
    l.add(1);
    l.add(2);
    l.add(3);
    l.display();               
    cout << "Size: " <<l.size()<< endl;
    l.remove();
    l.remove();
    l.remove();
    l.remove();               
    l.display();             
    return 0;
}
