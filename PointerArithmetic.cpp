// Increment(++) / Decrement(--)
// Add / Subtract Numbers
// Subtract Pointers
// Compare (<,<=,>,>=,==,!=)

#include <iostream>
#include <string>
using namespace std;

int main(){
    int arr[] = {1,2,3,4,5};
    // int a = 10;
    int* ptr = arr;
    cout<<ptr<<endl;
    ptr++;
    cout<<ptr<<endl;
    ptr = ptr + 2; // 2 int => 8 Bytes
    cout<<ptr<<endl;
    cout<<*(ptr)<<endl;
    ptr = ptr - 2 ;
    cout<<ptr<<endl;
    cout<<*(ptr)<<endl;
    int* ptr1 = &arr[2];
    cout<<(ptr1-ptr)<<endl;
    // cout<<arr<<endl;
    cout<<(ptr1>ptr)<<endl;
    return 0;
}