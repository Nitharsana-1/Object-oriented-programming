#include <iostream>
using namespace std;
class Sort 
{
    private:
    int arr[100];
    int size;
    public:
    Sort() 
    {
        size=0;
    }
    void input(int a[],int n) 
    {
        size=n;
        for(int i=0;i<n;++i)
        {
            arr[i]=a[i];
        }
    }
    void display() 
    {
        for(int i=0;i<size;++i)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    void bubbleSort() 
    {
        for(int i=0;i<size-1;++i) 
        {
            for(int j=0;j<size-i-1;++j) 
            {
                if(arr[j]>arr[j+1]) 
                {
                    int temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }
    }
    void insertionSort() 
    {
        for(int i=1;i<size;++i) 
        {
            int key=arr[i];
            int j=i-1;
            while(j>=0&&arr[j]>key) 
            {
                arr[j+1]=arr[j];
                j--;
            }
            arr[j+1]=key;
        }
    }

    void selectionSort() 
    {
        for(int i=0;i<size-1;++i) 
        {
            int minIndex=i;
            for(int j=i+1;j<size;++j) 
            {
                if(arr[j]<arr[minIndex])
                    minIndex=j;
            }
            int temp=arr[i];
            arr[i]=arr[minIndex];
            arr[minIndex]=temp;
        }
    }
};

int main() 
{
    Sort s;
    int data[]={5,4,2,1,3};
    int n=5;
    s.input(data,n);
    cout<<"Original Array:"<<endl;
    s.display();
    s.bubbleSort();
    cout<<"Bubble Sorted:"<<endl;
    s.display();
    s.input(data,n);
    s.insertionSort();
    cout<<"Insertion Sorted:"<<endl;
    s.display();
    s.input(data,n);
    s.selectionSort();
    cout<<"Selection Sorted:"<<endl;
    s.display();
    return 0;
}
