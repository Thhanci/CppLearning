#include<iostream>
#include<cctype>  //C: <ctype.h>
using namespace std;

int main(void)
{
    char c='A';//"A"='A'+'\0'

    cout <<"isalpha: "<<isalpha(c) <<endl;//字母
    cout<<"islower: "<<islower(c)<<endl;//小写字母
    cout<<"isupper: "<<isupper(c)<<endl;//大写字母
    cout<<"isalnum: "<<isalnum(c)<<endl;//字母或数字
    cout<<"isspace: "<<isspace(c)<<endl;//space \t \r \n

    char s=tolower(c);//转小写
    cout<<s<<endl;

    char s1=toupper(c);//转大写
    cout<<s1<<endl;

    return 0;
}
