#include <iostream>
#include <algorithm>
#include<vector>
using namespace std;

int main(void)
{
    vector <int> array(10);
    for(int i=9;i>=0;i--)
        array[i]=10-i;
    for (int i = 0; i < 10; i++)
        cout<<array[i]<<" ";
    cout<<endl;
    array.push_back(-1);
    
    sort(array.begin(),array.end());
    for (int i = 0; i < 12; i++)
        cout<<array[i]<<" ";
    
    return 0;
}