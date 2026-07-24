// define宏定义不了改变，C语言中，const修饰的常变量可通过指针修改，所以不安全。
# include <iostream>
using namespace std;

#define MIN 50

int main (void)
{
    const int MAX =150;

    cout<<MAX<<" "<<MIN<<endl;

    return 0;
}