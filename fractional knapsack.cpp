#include<bits/stdc++.h>
using namespace std ;

struct item{
    int value;
    int weight;
};

bool compare(item a ,item b)
{
    double r1 = double(a.value/a.weight);
    double r2 = double(b.value/b.weight);
    return r1>r2;

}

double fractional_knapsack(int W , vector<item> items)
{
    sort(items.begin(),items.end(),compare);
    double finalvalue = 0.0;
    double currentWeight = 0;
    for(auto &item :items)
    {
        if(currentWeight + item.weight <=W)
        {
            currentWeight  = currentWeight + item.weight;
            finalvalue = finalvalue + item.value ;

        }
        else
        {
            int remain = W - currentWeight ;
            finalvalue = finalvalue + double(item.value /item.weight * remain);
            break;
        }

    }
    return finalvalue;

}

int main()
{
    int W =50;
    vector <item> items = {{60,10},{100,20},{120,30}};
    cout<<"Maximum value in knapsack = "<<fractional_knapsack(W,items)<<endl;
    return 0;
}