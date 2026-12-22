#include<iostream>
using namespace std;
void digit(int n){
    int mod;
    int rev=0;
    int count=0;
    while(n>0){
    mod=n%10;
    cout<<"the last digit is:"<<mod;
    cout<<endl;
    n=n/10;
    rev=rev*10+mod;
    cout<<"reverse of digit is:"<<rev;
    count=count+1;
    cout<<endl;
    }
    cout<<"total no of elements present in digit are :"<<count;
    cout<<endl;
   // palendrome no 
   if(rev==n){
    cout<<"This no is palendrome no.";
   }
   else{
    cout<<
   }
}







int main(){
    int a;
    cout<<"enter the digits:";
    cin>>a;
    digit(a);




}