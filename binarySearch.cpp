#include<iostream>
#include<vector>
using namespace std;

void binarySearch(vector<int> &arr ,int start,int end,int key)
{
    if(start>end){
    cout<<"The element is not present in array !";
        
        
    return;}
    int mid =  start + (end-start)/2;
    if(key<arr[mid])
    {
        binarySearch(arr,start,mid-1,key);
    }
    else if(key>arr[mid])
    {
        binarySearch(arr,mid+1,end,key);
    }
    else {
    cout<<"The element is present in array!";}
   

}



int main()
{
    vector<int> arr;
    int n;
    cout<<"Enter the number of elements in array :";\
    cin>>n;
    cout<<endl;
    cout<<"Enter the elements :";

    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        arr.push_back(x);
    }
    int key;
    cout<<"Enter the element to find in array :";
    cin>>key;
    binarySearch(arr,0,n-1,key);
    



}