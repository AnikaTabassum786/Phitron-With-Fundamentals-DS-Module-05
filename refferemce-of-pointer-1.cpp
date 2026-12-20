#include <bits/stdc++.h>
using namespace std;

// p	x-এর memory address
// *p	ওই address-এ থাকা value অর্থাৎ 10
// &p	pointer variable p-এর নিজের address

void fun(int *p){
   *p = 100; 
     
}

int main(){

    int x=10;
    int *p = &x;
    fun(p);
    cout << x << endl;

    return 0;
}