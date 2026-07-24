#include <iostream>
#include<set>
#include <typeinfo>
using namespace std;

int main(void)
{
    set<int> s;
    
    s.insert(1);
    s.insert(2);
    s.insert(3);

    for (auto p = s.begin();p!=s.end();p++)
        cout<<*p<<" ";
    cout<<endl;

    cout<<(s.find(2)!=s.end())<<endl;
    cout<<(s.find(4)!=s.end())<<endl;
    
    s.erase(1);
    cout<<typeid(s.find(1)).name()<<" "<<(s.find(1)!=s.end())<<endl;

    return 0;
}



// ctrl+d/↑↓←→
// ctrl+shift+↑↓←→
// shift
// fn+home/end
// ctrl+C/D/R
// tab shift+tab