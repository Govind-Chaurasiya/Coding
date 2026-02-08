#include<iostream>
using namespace std;

// binary function
    int BinarySearch(int arr[],int n,int key)
    {
        // start, end, mid
        int start=0, end=n-1, mid;
        while (start<=end)
        {
        //finding mid
            mid=(start+end)/2;
        //arr[mid]==key
            if (arr[mid]==key)
            return mid;
        //arr[mid]<key
            else if (arr[mid]<key)
            start=mid+1;
        //arr[mid]>key
            else
            end=mid-1;
        }
        return -1;
    }

int main()
{   
 //input the size and elements of array by user
    int arr[1000];
    cout<<"Enter the size of Array: ";
    int n;
    cin>>n;
    cout<<"Enter the elements of Array: ";
    for(int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
//key: which no want to find  
    int key;
    cout<<"Enter the key: ";
    cin>>key;
//function calling 
    cout<<BinarySearch(arr,n,key);
    return 0;   

}