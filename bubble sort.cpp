#include<iostream>
using namespace std;
void bubble_sort(int arr[] ,int n)
{
    for(int i =0 ; i<n-1;i++)
    {
        bool flag =0;
        for(int j=0 ;j<n-1-i;j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
                flag =1;
            }
        }
        if(flag ==0) break;
        
    }
    cout<<"The sorted array is :"<<endl;
    for(int i=0 ;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }


}

int main()
{
    int arr[100] ={0};
    int n;
    cout<<"Enter the elements in array :";
    cin>>n;
    cout<<"Enter the array elements :";
    for(int i=0 ;i<n;i++)
    {
        cin>>arr[i];
    }
    bubble_sort(arr,n);

}