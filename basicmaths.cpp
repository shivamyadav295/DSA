#include<iostream>
using namespace std;
void digit(int n){
    int mod;
    int rev=0;
    int count=0;
    int original=n;
    int largest=0;
    double fac=1;
    while(n>0){
    mod=n%10;
    cout<<"the last digit is:"<<mod;
    cout<<endl;
    n=n/10;
    rev=rev*10+mod;
    cout<<"reverse of digit is:"<<rev;
    cout<<endl;
    count=count+1;
    cout<<endl;
    //largest digit
    if(mod>largest){
        largest=mod;
    }
    }
    cout<<endl;
    cout<<endl;
    cout<<"total no of elements present in digit are :"<<count;
    cout<<endl;
    cout<<"factorial of digit is :"<<fac;
    cout<<endl;
    cout<<endl;
    cout<<"largest digit in the number is :"<<largest;
    cout<<endl;
    cout<<endl;
   // palendrome no 
   cout<<endl;
   cout<<endl;
   if(rev==original){
    cout<<"This number is palendrome .";
   }
   else{
    cout<<"This number is not a palendrome .";
   }
}







int main(){
    int a;
    cout<<"enter the digits:";
    cin>>a;
    digit(a);




}