#include <iostream>
using namespace std;

void c(int &a)
{
    a+=1;
    int* p = &a;   // 获取引用绑定的原变量的地址
    *p += 1;       // 通过指针修改
    std::cout<<"*p  "<<*p<<endl;
    cout<<"p  "<<p<<endl;
    p+=1;
    cout<<"*p  "<<*p<<endl;
    cout<<"p  "<<p<<endl;
}

int main(void)
{
    int a=4;
    c(a);
    cout<<a<<endl;

    system("pause");   //加上这行，按任意键继续

    return 0;
}