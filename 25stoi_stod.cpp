// String To Integer
// String To Double
#include<iostream>
#include<string>
#include <iomanip>//manipulator   precision
#include <cmath>
using namespace std;
int main(void)
{
    int a=stoi("123");
    cout<<a-1<<endl;

    double b=stod("12.34");
    cout<<b-1<<endl;
    cout<<to_string(b)<<endl;

    string s=to_string(b);
    b=stod(s);
    cout<<b<<endl;

    cout<<fixed<<setprecision(1)<<b<<endl;
    cout<<b<<endl;

    b=round(b*1000)/1000; //12.34->12.340
    // b=(b*1000)/1000; 
    cout<<fixed<<setprecision(3)<<b<<endl;

    return 0;
}

// ┌────────────┬─────────────────────────────────┬──────────────────────────┐
// │ 函数       │ 全称                            │ 作用                     │
// ├────────────┼─────────────────────────────────┼──────────────────────────┤
// │ stoi       │ String To Integer              │ 字符串 → int             │
// │ stol       │ String To Long                 │ 字符串 → long            │
// │ stoll      │ String To Long Long            │ 字符串 → long long       │
// │ stoul      │ String To Unsigned Long        │ 字符串 → unsigned long   │
// │ stoull     │ String To Unsigned Long Long   │ 字符串 → unsigned long long│
// │ stof       │ String To Float                │ 字符串 → float           │
// │ stod       │ String To Double               │ 字符串 → double          │
// │ stold      │ String To Long Double          │ 字符串 → long double     │
// │ to_string  │ To String                      │ 数字 → string            │
// └────────────┴─────────────────────────────────┴──────────────────────────┘