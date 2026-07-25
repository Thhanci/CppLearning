#include <iostream>
#include<vector>
using namespace std;

int main(void)
{
    auto x=10;
    auto y=1.8;

    cout<<x<<" "<<y<<endl;

    vector  <int> a(10,1);

    for (auto p=a.begin(); p!=a.end(); p++)
        cout<<*p<<" ";
    

    return 0;
}