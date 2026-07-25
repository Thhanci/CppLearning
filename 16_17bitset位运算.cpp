#include<iostream>
#include<bitset>
using namespace std;

int main(void)
{
    string s="0100";
    string m="0110101";
    bitset<5> b(19);
    bitset<1> c(19);
    // bitset<5> b("11");
    bitset<8> d(s);
    bitset<5> e(m,0,5);

    cout<<b<<endl;
    cout<<c<<endl;
    cout<<d<<endl;
    cout<<e<<endl;

    cout<<"reverse: ";
    for(int i=0;i<b.size();i++)
        cout<<b[i]<<" ";
    cout<<endl<<"positive:  ";
    for(int i=b.size()-1;i>=0;i--)
        cout<<b[i]<<" ";

    cout<<endl;
    cout<<"是否有1: "<<b.any()<<endl;
    cout<<"是否不存在1: "<<b.none()<<endl;
    cout<<"1的个数: "<<b.count()<<endl;
    cout<<"b中元素个数: "<<b.size()<<endl;
    cout<<"下标位i的元素是不是1: "<<b.test(0)<<endl;
    
    b.flip(1);

    cout<<b<<endl;

    unsigned long a=b.to_ulong();
    cout << a << endl;

    return 0;
}