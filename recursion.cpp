#include<iostream>
using namespace std;
int recursion(int n){
    if(n<1){
        return 0;
    }
    else{
        
        cout<<n<<endl;
        recursion(n-1);
    }
   

}
// fun2
int fun2(int n){
    if(n>0){
        fun2(n-1);
        cout<<n<<endl;
    }
    
}
// recursion function
int main(){
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    recursion(n);
}