#include <iostream>
#include <bits/stdc++.h>

using namespace std;

// best, worst, avg O(n^2)
void selectionSort(vector<int> &arr) {

    int n = arr.size();
    for(int i=0;i<=n-2;i++) {
        int min_idx=i;
        for(int j=i;j<=n-1;j++) {
            if(arr[j]<arr[min_idx]) {min_idx=j;}
        }
        swap(arr[i],arr[min_idx]);
    }

    for(int x:arr) {
        cout<<x<<' ';
    }
}

int main() {

    vector<int> data = {2, 5, 8, 3, 5, 7};
    selectionSort(data);

    return 0;
}