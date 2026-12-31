#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    // vectors
    vector<int> v{1,432,43,23};
    v.push_back(234);
    v.push_back(34325);
    v.pop_back();
    v.emplace_back(24235);
    for(int i:v){
        cout<<i<<" ";
    }
    int len=v.size();
    cout<<endl;
    cout<<len;
    cout<<endl;
    cout<<v[3];
    cout << *(v.end() - 1) ;
    cout<<endl;
    cout<<v.front();
    cout<<endl;
    cout<<v.at(4);
    cout<<endl;
    // vector pairs
    vector<pair<int,string>> p={{1,"sonu"},{2,"shivam"},{3,"shruti"}};
    p.emplace_back(4,"dikshaa");
    p.push_back({5,"sumit"});
    for(pair<int,string>i:p){
        cout<<i.first<<" -> "<<i.second<<endl;
    }
    cout<<v.front()<<endl;
    cout<<v.back()<<endl;


}