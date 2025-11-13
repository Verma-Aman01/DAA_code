#include<iostream>
using namespace std;

int fact(int num)
{
    if(num==1 ||num==0)
    return 1;
    else
    return num*fact(num-1);
}

int main()
{
    int  num;
    cout<<"Enter the number to find the factorial :";
    cin >>num;
    int ans = fact(num);
    cout<<endl;
    cout<<"The factorial of "<<num<<" is :"<<ans<<endl;

}