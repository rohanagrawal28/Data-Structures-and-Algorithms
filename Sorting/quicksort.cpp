#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int getPivot(vector<int> &arr, int low, int high) {
    int pivot=arr[low];
    int i = low;
    int j= high;

    while(i<j) {
        while(arr[i]<=pivot && i<=high-1) {
            i++;
        }
        while(arr[j]>=pivot && j>=low+1) {
            j--;
        }
        if(i<j) {swap(arr[i],arr[j]);}
    }
    swap(arr[low],arr[j]);

    return j;
}

// worst O(n^2) | best O(n)
void quickSort(vector<int> &arr, int low, int high) {
    
    if(low<high) {
        int pivot = getPivot(arr,low,high);
        quickSort(arr,low,pivot-1);
        quickSort(arr,pivot+1,high);
    }
}

int main() {

    vector<int> data = {1,2,7,3,6,5};
    quickSort(data,0,5);

    for(int x:data) {
        cout<<x<<' ';
    }

    return 0;
}