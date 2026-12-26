#include<iostream>
using namespace std;
// array as aparameter 
void fun(int arr[],int n){
    arr[1]=10;
    arr[2]=20;
    cout<<("the elements in the array are:");
    for(int i=0;i<n;i++){
        cout<<arr[i]<<"   ";

    }

}



int main(){
    int n;
    cout<<("enter the no of elements you want to enter in a array:");
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<("enter the element")<<" "<<i+1<<":";
        cin>>arr[i];
        cout<<endl;
    }
    fun(arr,n);
    
}
