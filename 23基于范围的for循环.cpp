#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int a[5]={1};   //1 0 0 0 0

    for (int &i:a){  //i in a   //int i:a
        i++;
        cout<<i<<" ";
    }
    cout<<endl;

    for (int i:a)
        cout<<i<<" ";

    cout<<endl;
    vector <int>  b(10,2);
    for (auto i:b)
        cout<<i<<" ";
    
    return 0;
}