#include<iostream>
using namespace std;
// call by value ;
int call_by_value(int a,int b){
    a++;
    b--;
    return a;    
}

void call_address(int *a,int *b){
    *a=50;
    *b=100;
}
int main(){
    int x,y;
    cout<<"Enter the value of x and y:"<<endl;
    cin>>x>>y;
    cout<<endl;
    cout<<"The x and y is :"<<call_by_value(x,y)<<endl<<x<<" "<<endl;
    call_address(&x,&y);
    cout<<"The value of x and y before call by address:"<<x<<endl<<y<<endl;
    cout<<"The x and y after call by address :"<<endl;
    cout<<x<<endl<<y<<endl;

}