#include<iostream>
using namespace std;
int main(){
    int n=10;
    int *ptr;
    ptr=&n;
    cout<<*ptr;
    cout<<endl;
    *ptr=20;
    cout<<*ptr;

cout<<endl;
cout<<endl;

// pointer in array 

int A[]={1,2,3,4,5};
int *p;
p=A;
for(int i=0;i<5;i++){
    cout<<*p<<" "; 
    p++;
}
cout<<endl;



// array in heap memory;
int *arr;
arr=new int[5];
for(int i=0;i<5;i++){
    cout<<("enter the element")<<" "<<i+1<<":";
    cin>>arr[i];
    cout<<endl;
}
for(int i=0;i<5;i++){
    cout<<arr[i]<<"   ";
}
}


    