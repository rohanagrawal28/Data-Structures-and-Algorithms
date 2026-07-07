#include <iostream>
#include <bits/stdc++.h>

using namespace std;

// worst, avg O(n^2) | best O(n): sorted ascending array
void bubbleSort(vector<int> &arr) {

    int n = arr.size();
    int didSwap=0;
    
    for(int i=0;i<=n-2;i++) {
        for(int j=n-2;j>=i;j--) {
            if(arr[j]>arr[j+1]) {
                swap(arr[j],arr[j+1]);
                didSwap=1;
            }
        }
        cout<<"runs";
        if(didSwap==0) {break;}   
    }

    for(int x:arr) {
        cout<<x<<' ';
    }
}

void recursiveBubbleSort(vector<int> &arr, int n) {
    if(n==1) {return;}
    int didSwap=0;
    for(int i=0;i<=n-2;i++) {
        if(arr[i]>arr[i+1]) {
            swap(arr[i],arr[i+1]);
            didSwap=1;
        }
    }
    if(didSwap==0) {return;}
    recursiveBubbleSort(arr,--n);
}

int main() {

    vector<int> data = {1,4,6,7,87,24,5};
    recursiveBubbleSort(data,data.size());
    for(int x:data) {
        cout<<x<<' ';
    }

    return 0;
}