#include<iostream>
using namespace std;
void pattern1(){
   int r;
    cout<<"enter the no of rows:";
    cin>>r;
    int c;
    cout<<"enter the no of columns:";
    cin>>c;
    for(int i=0; i<r ;i ++){
       for(int j=0; j<c; j++){
        cout<<"*"<<" ";
       }
       cout<<endl;

    }
    }
    void pattern2(){
    int r;
    cout<<"enter the no of rows:";
    cin>>r;
        for(int i=0;i<r;i++){
            for(int j=0;j<=i;j++){
                if(j<=i){
                    cout<<"*"<<" ";
                }
            }
            cout<<endl;
        }
    }
int main(){
    
    // pattern1();
    pattern2();


}