#include<iostream>
using namespace std;
// call by value ;
int call_by_value(int a,int b){
    a++;
    b++;
    return a;    
}
// call bye address
int call_address(int *a,int *b){
    *a=50;
    *b=100;
}
int call_refrence(int&a,int&b){
    a=7;
    b=18;
    return a;

}
int main(){
    int x,y;
    cout<<"Enter the value of x and y:"<<endl;
    cin>>x>>y;
    cout<<endl;
    //call by value
    cout<<"The x and y is :"<<call_by_value(x,y)<<endl;

    //call by address
     cout<<"The value of x and y before call by address:"<<x<<endl<<y<<endl;
    cout<< call_address(&x,&y);
    cout<<"The x and y after call by address :"<<x<<" "<<y<<endl;
    cout<<x<<endl<<y<<endl;

    // call by refrence
    cout<<"The value of x and y before call by refrence:"<<x<<endl<<y<<endl;
    call_refrence(x,y);
    cout<<"The x and y after call by refrence :"<<x<<" "<<y<<endl;
    cout<<x<<endl<<y<<endl;



    

}