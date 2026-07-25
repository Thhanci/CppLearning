#include <iostream>
#include <algorithm>
#include<vector>
using namespace std;

bool cmp(int x,int y)
{
    return x>y;
}
int main(void)
{
    vector <int> v;
    for (int i = 1; i <=10; i++)
        v.push_back(i);
    for (auto p = v.begin(); p!=v.end(); p++)
        cout<<*p<<" ";
    cout <<endl;

    sort(v.begin(),v.end(),cmp);
    for (auto p = v.begin(); p!=v.end(); p++)
        cout<<*p<<" ";
    cout<<endl;
    
    
    
    return 0;
}