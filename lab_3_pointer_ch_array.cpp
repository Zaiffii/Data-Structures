#include<iostream>
using namespace std;
int main()
{
//same as iterating through numbers array using pointers just array datatype is diff that will have no effect    
    int size;
    cout<<"Enter the length of your word: ";
    cin>>size;

    char string[size];

    for(int i=0; i<size; i++)
    {
        cout<<"Enter your character "<<i+1<<": ";
        cin>>string[i];
    }

    char* st=&string[0];

    cout<<"\tCharacters of string\n";
    while(st<=string+size-1)
    {
        cout<<*st;
        st++;
    }
    cout<<endl;

}