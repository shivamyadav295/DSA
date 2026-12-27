#include<iostream>
#include<vector>
using namespace std;
int main(){
    // vector<int> s ={12,23,2444,43};
    // for(int val:s){
    //     cout<<val<<" ";
    // }
   vector <int> s(10,40);
    for(int el :s){
     cout<<el<<"  ";
    
   }
   cout<<endl;
   vector<int>s2(s);
   s2.push_back(23);
   s2.pop_back();
   for(int el :s2){
     cout<<el<<"  ";
   }
    cout<<endl;
cout<<s2.size();
cout<<endl;


cout<<s2.capacity();
cout<<endl;
s2.pop_back();
 

 

return 0;
}