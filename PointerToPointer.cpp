#include <iostream>
#include <string>
using namespace std;
int main(){
    int a = 10;
    int* ptr = &a;
    int** ptrptr = &ptr;
    cout<<ptr<<endl;
    cout<<(*ptrptr)<<endl;
}