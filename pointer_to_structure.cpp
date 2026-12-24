#include<iostream>
using namespace std;
struct rectangle{
    int length;
    int breadth;
};
int main(){
    struct rectangle p={10,20};
    struct rectangle *ptr;
    ptr=&p;
    ptr->length=40;
    cout<<endl;

    cout<<p.breadth<<endl;
    cout<<p.length<<endl;
    cout<<endl;

    cout<<ptr->breadth<<endl;
    cout<<ptr->length<<endl;
    cout<<endl;

    ptr->breadth=80;
    cout<<ptr->length<<endl;
    cout<<ptr->breadth<<endl;
    cout<<endl;

    // type structure in heap memory;
    struct rectangle *pt;
    pt=new struct rectangle;
    pt->length=200;
    pt->breadth=400;
    cout<<endl;
    cout<<pt->length<<endl;
    cout<<pt->breadth<<endl;
}