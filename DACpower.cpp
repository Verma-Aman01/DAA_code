#include<iostream>
#include<vector>
using namespace std;
int power(int m,int n)
{
    int x= n;
    if(x==0) return 1;
    
    else if(x==1) return m;
    else
    {
        int b  = power(m,x/2);
        b= b*b;
        if(x%2==0)
        return b;
        else 
        return b*m;
    }
   
}

int main()
{
    int m;
    int n;
    cout<<"Enter the value of base :";
    cin>>m;
    cout<<"Enter the value of exponent :";
    cin>>n;
    int ans = power(m,n);
    cout<<"The "<<m <<" raised to the power "<<n <<" is :"<<ans;

}

