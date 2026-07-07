#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int pow(int x, int n) {
    if(n==0) {return 1;}
    if(n%2==0) {
        return pow(x*x,n/2);
    }
    else {
        return x*pow(x,n-1);
    }
}

int main() {
    cout<<pow(6,3);
    return 0;
}