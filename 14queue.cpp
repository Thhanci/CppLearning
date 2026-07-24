#include<iostream>
#include<queue>
using namespace std;

int main(void)
{
    queue<int> s;

    for (int i = 1; i <=10; i++)
        s.push(i);
    cout<<"队首为: "<<s.front()<<endl<<"队尾为: "<<s.back()<<endl;
    
    s.pop();
    cout<<"队首为: "<<s.front()<<endl<<"队尾为: "<<s.back()<<endl;

    s.push(11);
    cout<<"队首为: "<<s.front()<<endl<<"队尾为: "<<s.back()<<endl;

    cout<<s.size()<<endl;

    // for (int i = 0,size=s.size(); i < size; i++)
    // {
    //     cout<<s.front()<<" ";
    //     s.pop();
    // }
    

    // while(!s.empty()){
    //     cout<<s.front()<<" ";
    //     s.pop();
    // }

    queue<int> temp=s;
    while(!temp.empty()){
        cout<<temp.front()<<" ";
        temp.pop();
    }


    return 0;    
}