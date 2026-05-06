#include<iostream>
using namespace std;
int main()
{
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;

    int array[size];
    for(int i=0; i<size; i++)
    {
        cout<<"Enter your number "<<i+1<<": ";
        cin>>array[i];
    }

    int* st=&array[0];

    
    while(st<=array+size-1)
//we cannot just do st<=size-1 because we a applying the cond on the memory addresses size -1 doesnt have any memeory address array+size-1 has the memeory address
    {    
        cout<<"Address : "<<st<<endl;
        cout<<"Value: "<<*st<<endl;
        st++;
    }
}