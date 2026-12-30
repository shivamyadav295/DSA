#include<iostream>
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

}