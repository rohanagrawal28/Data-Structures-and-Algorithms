#include <iostream>
#include <bits/stdc++.h>

using namespace std;

void merge(vector<int> &arr, int low, int mid, int high) {
    vector<int> temp;
    int left=low;
    int right=mid+1;

    while(left<=mid && right<=high) {
        if(arr[left]<arr[right]) {
            temp.push_back(arr[left++]);
        }
        else {
            temp.push_back(arr[right++]);
        }
    }
    
    while(left<=mid) {
        temp.push_back(arr[left++]);
    }
    while(right<=high) {
        temp.push_back(arr[right++]);
    }

    for(int i=low;i<=high;i++) {
        arr[i] = temp[i-low];
    }
}

// O(nlogn)
void mergeSort(vector<int> &arr, int low, int high) {
    if(low>=high) {return;}
    int mid = low+(high-low)/2;
    mergeSort(arr,low,mid);
    mergeSort(arr,mid+1,high);
    merge(arr,low,mid,high);
}

int main() {

    vector<int> data = {1,2,7,3,6,5};
    mergeSort(data,0,5);

    for(int x:data) {
        cout<<x<<' ';
    }

    return 0;
}