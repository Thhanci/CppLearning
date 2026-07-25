#include <iostream>
#include <string>
#include <typeinfo>
#include<cxxabi.h>
using namespace std;

int main(void){
    string s=to_string(123.1);
    cout<<s<<endl;
    // printf("%s\n",s.c_str());
    cout<<typeid(s).name()<<endl;

    int status;
    char* demangled=abi::__cxa_demangle(typeid(s).name(),0, 0, &status);
    cout<<demangled<<endl;
    free(demangled);

    return 0;
}

/**
 * ====================================================================
 * C++ 要点速查 · .c_str() 及相关
 * ====================================================================
 */

// 1. .c_str() 是什么？
//    string 类的成员函数，返回 const char*（C 风格字符串）
//    用于兼容 C 语言函数（如 printf、fopen）

// 2. 为什么需要？
//    string 是 C++ 类，不保证以 '\0' 结尾
//    C 风格字符串必须以 '\0' 结尾
//    .c_str() 提供转换桥梁

// 3. 注意事项
//    返回值是 const char*，不能修改
//    指针有效期跟随 string 对象，修改 string 后指针可能失效

// 4. 常见用法
//    printf("%s", s.c_str());
//    fopen(s.c_str(), "r");

// 5. string 类常见成员函数
//    .size() / .length()  → 字符串长度
//    .empty()             → 是否为空
//    .clear()             → 清空
//    .substr()            → 取子串
//    .find()              → 查找
//    .c_str()             → 转 C 风格字符串
//    .data()              → C++17 起与 c_str 等价

// 6. 只有一个 .c_xxx
//    string 类只有 .c_str() 这一个 .c_ 开头的函数

// 7. printf 格式符对照
//    %s  → const char*（字符串）
//    %c  → char（单个字符）
//    %d  → int
//    %f  → double

// 8. 示例
//    string s = "hello";
//    const char* p = s.c_str();   // const char*
//    printf("%s\n", p);           // hello
//    printf("%c\n", s[0]);        // h