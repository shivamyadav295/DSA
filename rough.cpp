#include<iostream>
using namespace std;
int main(){
    // b reperesent  a because ate the address of be there is the value of a 
    //we cant chage oor modify other value if we will do then the value of a will be chagee
    int a=19;
    int &b=a;
    b=123;
    cout<<b<<endl;
    cout<<a<<endl;
}