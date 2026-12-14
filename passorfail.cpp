#include<iostream>
using namespace std;
int main(){
    int elements=3;
    int avarage;
    int marks[elements];
    int sum=0;
    for(int i=0; i<3; i++){
        cout<<"enter the the marks of "<<i<<" student:";
        cin>>marks[i];
        if(marks[i]<0 || marks[i]>100){
            cout<<"invalid marks"<<" re enter the marks"<<endl;
            marks[i]=0;
            i--;
        }
        else {
            sum=sum+marks[i];
            avarage=sum/elements;

        }
    }
    if (avarage>=40){
        cout<<"pass"<<endl;
    }
    else{
        cout<<"fail"<<endl;
    }
    printf("the marks of student is :%d,%d,%d",marks[0],marks[1],marks[2]);
    printf("\nthe average marks is :%d",avarage);
    printf("\nthe total marks is :%d",sum);
    


}
