#include <iostream>
#include <string>
using namespace std;
int main(){
    int a = 10;
    // cout<<&a<<endl;
    int* ptr = &a;
    cout<<ptr<<endl;
    cout<<&a<<endl;
    float b = 100.25;
    float* ptr2 = &b;
    cout<<ptr2<<endl;
    cout<<&b<<endl;
    return 0;
}