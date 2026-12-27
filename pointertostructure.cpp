#include<iostream>
using namespace std;
struct rectangle
{
    int breadth;
    int length;
};
int main(){
    // rectangle r={10,20};
    // rectangle *p=&r;
    // p->length=50;
    // cout<<r.length<<endl<<r.breadth;
    // cout<<&r<<endl;
    // cout<<p;

    // variable of type structure in heap
    
    rectangle *r;
    r=new rectangle();
    r->breadth=10;
    r->length=5;
    cout<<r->breadth;
    cout<<endl;
    cout<<r->length;
    cout<<endl;
     cout<<endl;
    

    


}