#include <iostream>
using namespace std;
int main(void)
{
    string s1="hello";
    string s2="world!";
    string s3=s1+" "+s2;

    cout<<s3<<endl;

    string s6="hello world!";
    cout<<s6<<endl;
    string s6_sub1=s6.substr(2,3);
    string s6_sub2=s6.substr(2);
    // string s6_sub3=s6.substr(12,3);
    // string s6_sub4=s6.substr(13);
    cout<<s6_sub1<<"   "<<s6_sub2<<"   "<<endl;

    string s4;
    cin>>s4;
    cout<<s4<<endl;

    // cin.ignore();  //  加上这一行，吃掉残留的换行符
    cin.ignore(100, '\n');

    string s5;
    getline(cin,s5);
    cout<<s5<<endl;
    cout<<s5.length()<<endl;


    return 0;
}