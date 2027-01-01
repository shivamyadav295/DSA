#include<iostream>
using namespace std;
int recursion(int n){
    if(n<1){
        return 0;
    }
    else{
        cout<<n<<endl;
        return recursion (n-1);
    }

}
// recursion function
int main(){
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    recursion(n);
}