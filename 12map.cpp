#include<iostream>
#include<map>
using namespace std;

int main(void)
{
    map <string,int> m;

    m["hello"]=4;
    m["world"]=3;
    m["ilovewuhan"]=5;
    m["ha"]=6;

    cout<<"hello:"<<m["hello"]<<endl;
    cout<<endl;

    for (auto p = m.begin(); p!=m.end(); p++)
        cout<<p->first<<":"<<p->second<<endl;

    cout<<"map 的长度为:"<<m.size()<<endl;

    return 0;
}

/*
struct m
{
    string key;
    int data;
}
*/