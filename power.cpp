#include<iostream>
using namespace std;

int power(int a ,int b)
{
    if(b==0)
    return 1;
    if(b ==1)
    return a;
    

    else
    {
        return a*power(a,b-1);
    }
}




int main()
{
    int  a,b;
    cout<<"Enter the value of A  :";
    cin >>a;
    cout<<"Enter the value of B  :";
    cin >>b;

    int ans = power(a,b);
    cout<<endl;
    cout<<a<<" raise to the power "<<b<<" is :"<<ans<<endl;



}

