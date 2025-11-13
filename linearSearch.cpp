#include<iostream>
#include<vector>
using namespace std ;

bool linerSearch(vector<int> &arr,int key)
{
    int n =arr.size();
    for(int i=0;i<n ;i++)
    {
        if(arr[i]==key)
        return true;
        
    }return false;

    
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
    bool ans = linerSearch(arr,key);
    cout<<ans;



}