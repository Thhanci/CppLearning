#include <iostream>
#include <unordered_map>
#include <unordered_set>

#include <string>
#include <map>
#include <vector>
#include <algorithm>


using namespace std;

int main(void)
{
    unordered_map<string,int> m;
    unordered_set <int> s;

    s.insert(1);
    s.insert(7);
    s.insert(5);

    m["hello"]=1;
    m["world"]=2;
    m["ha"]=3;
    m["hlkwe"]=4;
    m["hlkwt"]=5;

    for (auto p = s.begin();p!=s.end(); p++)
        cout<<*p<<endl;

    for (auto p=m.begin(); p!=m.end(); p++)
        cout<<p->first<<" "<<p->second<<endl;
    
    // 查看 "ha" 和 "hello" 具体计算出的哈希值
    cout << hash<string>{}( "ha" ) << endl;     // 输出一个巨大的整数
    cout << hash<string>{}( "hello" ) << endl;  // 输出另一个巨大的整数
    // 再看一下当前桶的数量（通常在你插入元素时会自动扩容）
    cout << "桶的数量: " << m.bucket_count() << endl;
    // 查看 "ha" 被分配到了哪个桶（下标）
    cout << "\"ha\" 在桶: " << m.bucket("ha") << endl;

    cout<<endl;
    map<string,int> sorted_m(m.begin(),m.end());
    for (auto&p  :  sorted_m)//  :	分隔符，读作 "in"（在...中）
        cout<<p.first<<" "<<p.second<<endl;
    
    cout<<endl;
    vector<pair<string,int>> vec(m.begin(),m.end());
    sort(vec.begin(),vec.end(),
        [](const auto& a,const auto& b){
            return a.second<b.second;
        });
    for (auto&p  :  vec)
        cout<<p.first<<" "<<p.second<<endl;
    

    return 0;
}


/**
 * ====================================================================
 * C++ 要点速查 · 成员函数与括号
 * ====================================================================
 */

// 1. 成员函数是什么？
//    属于类/对象的函数，也叫方法。
//    调用时必须加 ()，即使没参数。
//    例：s.size()、s.find(1)、v.push_back(10)

// 2. 加不加 () 的判断
//    成员函数 → 加 ()，如 s.size()
//    成员变量 → 不加 ()，如 obj.name

// 3. 常见错误
//    s.size   ❌ 少了 ()，报错
//    s.size() ✅ 正确

// 4. 迭代器
//    类似指针，用来遍历容器。
//    begin() → 指向第一个元素
//    end()   → 指向末尾后（标志位）
//    find() 返回迭代器，没找到返回 end()

// 5. auto 关键字
//    让编译器自动推导类型。
//    auto x = 10;          → int
//    auto p = s.begin();   → 迭代器类型
//    auto& x = v[0];       → 引用（可修改原值）
//    const auto& x = v[0]; → 只读引用（不拷贝）

// 6. unordered_map/set 输出顺序是乱的
//    底层是哈希表，按哈希值存，不是按插入顺序。
//    要排序 → 转存到 map（按 key 排）或 vector（按 value 排）

// 7. sort 用法
//    sort(开始迭代器, 结束迭代器, 比较规则);
//    比较规则用 Lambda：[](const auto& a, const auto& b) { return a < b; }

// 8. Lambda 表达式
//    [捕获列表](参数){ 函数体 }
//    [&]  → 引用捕获所有外部变量（可修改）
//    [=]  → 值捕获所有外部变量（只读）
//    []   → 不捕获外部变量

// 9. 遍历容器的几种方式
//    for (auto p = s.begin(); p != s.end(); p++)  // 迭代器
//    for (auto& x : s)                            // 范围 for（推荐）
//    while (!s.empty()) { s.pop(); }              // 队列/栈遍历

// 10. 栈/队列没有迭代器
//     遍历必须 pop，会清空容器。
//     想保留 → 拷贝一份再遍历。
//     queue<int> temp = s;  // 拷贝