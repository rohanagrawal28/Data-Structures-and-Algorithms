#include <iostream>
#include <bits/stdc++.h>

using namespace std;

// worst O(n^2) | best O(n)
void insertionSort(vector<int> &arr) {

    int n = arr.size();

    for(int i=0;i<n;i++) {
        int j=i;
        while(j>0 && arr[j]<arr[j-1]) {
            swap(arr[j],arr[j-1]);
            j--;
        }
    }

    for(int x:arr) {
        cout<<x<<' ';
    }
}

void recursiveInsertionSort(vector<int> &arr, int i, int n) {

    if(i==n) {return;}

    int j=i;
    while(j>0 && arr[j]<arr[j-1]) {
        swap(arr[j],arr[j-1]);
        j--;
    }

    recursiveInsertionSort(arr,++i,n);
}

int main() {

    vector<int> data = {1,2,7,3,6,5};
    recursiveInsertionSort(data,0,6);
    for(int x:data) {
        cout<<x<<' ';
    }

    return 0;
}