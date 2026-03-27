// References(alias)
#include <iostream>
#include <string>
using namespace std;
void changeA(int &a){
    a = 20;
}
int main(){
    int a = 10;
    changeA(a);
    cout<<"Inside main func: "<<a<<endl;//20
    return 0;
}