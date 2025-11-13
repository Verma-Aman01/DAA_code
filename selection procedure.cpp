#include<iostream>
#include<vector>
using namespace std ;
 
int partition(vector<int>&arr ,int p,int q)
{
    int pivot = arr[p];
    int i =p ;
    for( int j =p+1 ;j<=q;j++)
    {
        if(arr[j]<pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }swap(arr[i],arr[p]);
    return(i);
}

int selection_procedure(vector<int>&arr,int p ,int q,int k){
    if(p==q)
    {
        if(p==k) return arr[p];
        return -1;
    } 
    int m = partition(arr ,p,q);
    if(m==k)
    {
        return arr[m];
    }
    if(m<k)
    selection_procedure(arr,m+1,q,k);
    else
    selection_procedure(arr,p,m-1,k);
}

int main()
{
    vector<int> arr ;
    int n,k;
    cout<<"Enter the number of elements in array :";
    cin>>n;
    cout<<"Enter the array elements :";
    for(int i=0 ;i<n;i++)
    {
        int x;
        cin>>x;
        arr.push_back(x);
    }cout<<"Enter the value of k for k th smallest element ";
    cin>>k;
    int ans = selection_procedure(arr,0,n-1,k);
    cout<<"The k smallest element in the array is :"<<ans <<endl;

    

}