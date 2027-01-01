#include<iostream>
using namespace std;
int recursion(int n){
    if(n<1){
        return 0;
    }
    else{
        return recursion(n-1)+n;
    }   
}

int fun2(int n){
    if(n>0){
        cout<<n<<" ";
        cout<<endl;
        fun2(n-1);
        cout<<endl;
        cout<<n<<" ";
        
    }
    
}






// recursion function
int main(){
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    cout<<"The sum of first n natural numbers is: "<<recursion(n)<<endl;
    fun2(n);
}