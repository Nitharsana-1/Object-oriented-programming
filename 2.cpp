#include <iostream>
#include <string>
using namespace std;
class Dict
{
    private:
    string keys[100];
    string values[100];
    int size;
    public:
    Dict()
    {
        size=0;
    }
    void insert(const string &key,const string &value) 
    {
        for(int i=0;i<size;++i) 
        {
            if(keys[i]==key) 
            {
                values[i]=value;
                return;
            }
        }
        if(size<100) 
        {
            keys[size]=key;
            values[size]=value;
            size++;
        } 
        else 
        {
            cout<<"Map is full"<<endl;
        }
    }
    void search(const string& key)  
    {
        for(int i=0;i<size;++i) 
        {
            if(keys[i]==key) 
            {
                cout<<"Search found, Value: "<<values[i]<<endl;
                return;
            }
        }
        cout<<"Key not found."<<endl;
    }
    void display()  
    {
        if(size==0) 
        {
            cout<<"Map is empty"<<endl;
            return;
        }
        cout<<"Key-Value Pairs:"<<endl;
        for(int i=0;i<size;++i) 
        {
            cout<<keys[i]<<":"<<values[i]<<endl;
        }
    }
};

int main() 
{
    Dict d;
    d.insert("Name","A");
    d.insert("City","Chennai");
    d.insert("Language","C++");
    d.display();
    d.search("City");
    d.search("Country");
    return 0;
}
