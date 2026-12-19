#include<iostream>
using namespace std;

// function to print the pattern1

void pattern1(){
    /*
    * * * * *
    * * * * * 
    * * * * *
    */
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
    /*
    * 
    * * 
    * * * 
    * * * * 
    * * * * * *
    */

    int r;
    cout<<"enter the no of rows:";
    cin>>r;
        for(int i=0;i<r;i++){
            for(int j=0;j<=i;j++){
                    cout<<"*"<<" ";
            }
            cout<<endl;
        }
    }
void pattern3(){
    /*
    1
    1 2
    1 2 3
    1 2 3 4
    */
    
    int r;
    cout<<"enter the no of rows:";
    cin>>r;
        for(int i=1;i<=r;i++){
            for(int j=1;j<=i;j++){
                cout<<j<<" ";
            }
            cout<<endl;
        }

}

void pattern4(){
    /*
    1
    2 2
    3 3 3
    4 4 4 4
    */
   int r;
   cout<<"enter the no of rows:";
   cin>>r;
   for(int i=1;i<=r;i++){
    for(int j=1;j<=i;j++){
        cout<<i<<" ";
    }
    cout<<endl;

   }
}
void pattern5(){
    int r;
    cout<<"enter the no of rows:";
    cin>>r;
    for(int i=r;i>0;i--){
        for (int j=i;j>0;j--){
          cout<<"*"<<" "  ;
        }
        cout<<endl;
    }


}

void pattern6(){
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    for(int i =n;i>0;i--){
        for(int j=1;j<=i;j++){
            cout<< j <<" ";
        }
        cout<<endl;
    }
}


void pattern7(){
    int n;
    cout<<"enter the no of rows:";
    cin>>n;
        for( int i =0; i<n;i++){
            for(int j=1;j<n-i;j++){
                cout<<" ";
            }
            for(int k=0;k<2*i+1;k++){
                cout<<"*";
            }
            for(int l=1;l<n-i;l++){
                cout<<" ";
            }
            cout<<endl;
    
        }

    }

void pattern8(){
    int r ;
    cout<<"enter the no of rows:";
    cin>>r;
    for (int i=0;i<r;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int k=0;k< 2*r-(2*i+1);k++){
            cout<<"*";
        }
          
        for(int l=0;l<i;l++){
            cout<<" ";
    
    }
    cout<<endl;
}
}
void pattern9(){
    int n;
    cout<<"enter the no of rows:";
    cin>>n;
    for(int i=0;i<2*n-1;i++){
        int star=i;
        if(i>n){
            star=2*n-i;
        }
        for(int j=0; j<star;j++){
            cout<<"*";
        }
    cout<<endl;
    }
}
void pattern10(){
    int n;
    cout<<"enter the no of rows:";
    cin>>n;
    for(int i;i<n;i++){
        int star=1;
        if(i%2==0){
            star=0;
        }
        else{
            star=1;
        }
        for(int j=0;j<i;j++){
            cout<<star;
            star=1-star;
        }
     cout<<endl;   
    }
}
void pattern11(){
    int n;
    cout<<"enter the no of rows:";
    cin>>n;
    int space=(2*n)-2;
   
    for(int i=1;i<=n;i++){
         
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int j=0;j<=space;j++){
            cout<<" ";
        }
        for(int j=i;j>=1;j--){
            cout<<j;
        }
        cout<<endl;
        space=space-2;
    }

}

void pattern12(){
    int n;
    cout<<"enter the no of rows:";
    cin>>n;
    int count=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<count<<" ";
            count++;
        }
    cout<<endl;
     }
}






// main function
int main(){
    
    // pattern1();
    // pattern2();
    // pattern3();
    // pattern4();
    // pattern5();
    //pattern6();
    // pattern7();
    pattern12();


}