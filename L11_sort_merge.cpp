#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& arr, int st, int mid, int end)
{
    vector<int> temp;
    int i=st; j=mid+1;
    while(i<=mid && j<=end)
    {
        //if(arr[i]>= arr[j])decending order
        if(arr[i]<= arr[j])//ascending order
        {
            temp.push_back(arr[i]);
            i++;
        }
        else
        {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i<=mid)
    {
        temp.push_back(arr[i]);
        i++;
    }

    while(j<=end)
    {
        temp.push_back(arr[j]);
        j++;
    }

    for(int i=0; i<temp.size(); i++)
    {
        arr[i]=temp[i];
    }
    
}

void mergesort(vector<int> &arr, int st, int end)
{
    if(st<end)
    {
        int mid=st+(end-st)/2;

        mergesort(arr,st,mid);//left half
        mergesort(arr,mid+1,end);//right half

        merge(arr, st, mid, end);
    }
}
int main()
{
    vector<int> arr={12,31,35,8,32,17};
    mergeSort(arr,0,arr.size()-1);

    for(int val:arr)
    {
        cout<<val<<" ";
    }
    cout<<endl;
}