#include<iostream>
using namespace std;

int product(int a ,int b)
{
    if(b ==1)
    return a;

    else
    {
        return a + product(a,b-1);
    }
}




int main()
{
    int  a,b;
    cout<<"Enter the value of A  :";
    cin >>a;
    cout<<"Enter the value of B  :";
    cin >>b;

    int ans = product(a,b);
    cout<<endl;
    cout<<"The product of  "<<a<<" and "<<b<<" is :"<<ans<<endl;



}

