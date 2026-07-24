#include <iostream>
#include <stack>
using namespace std;

int main(void)
{
    stack <int> s;

    s.push(1);
    s.push(2);
    s.push(3);
    s.pop();
    s.push(76);

    cout<<s.top()<<endl;

    cout<<"栈的长度为: "<<s.size()<<endl;

    // for (auto p = s.begin(); p!=s.end();p++) //error:no method
    // for (int i = 0 ,size=s.size(); i < size; i++)
    // {
    //     cout<<s.top()<<" ";
    //     s.pop();
    //     // cout<<"*";
    // }

    while (!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }
        

    
}