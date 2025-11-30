#include<iostream>
using namespace std;
int main() {
    int x = 3;
    int y = 3;
    // cout<<&x<<endl;
    // cout<<&y<<endl;

    /// 0x61ff0c   0x61ff04
    /// 0x61ff08
    int* p = &x;
    cout<<&x<<endl;
    cout<<p<<endl;    ///pointer k andr address store hota h 

    cout<<x<<endl;  
    cout<<*p<<endl;  ///pointer acess value  ///dreference operator

    *p = 23;  ///x = 23   //pontr change val of x
    cout<<x<<endl;
}