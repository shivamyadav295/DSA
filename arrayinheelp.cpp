#include <iostream>
using namespace std;

int* fun(int n) {
    int* p = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "enter the value of " << i << endl;
        cin >> p[i];
    }
    return p;
}

int main() {
    int x = 5;
    int* a = fun(x); 

    cout << "the elements in the array are:" << endl;
    for (int i = 0; i < x; i++) {
        cout << a[i] << "   " ;
    }
    cout<<endl;

    delete[] a;
    return 0;
}
