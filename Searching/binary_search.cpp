#include <iostream>
#include <bits/stdc++.h>

using namespace std;

//O(logn)
int binarySearch(vector<int> &arr, int &target) {
    int n = arr.size();
    int low = 0;
    int high = n-1;

    while(low<=high) {
        int mid = low + (high-low)/2;
        if(arr[mid]==target) {
            return mid;
        }
        else if(arr[mid]<target) {
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return -1;
}

int recursiveBinarySearch(vector<int> &arr, int low, int high, int &target) {
    if(low>high) {return -1;}
    int mid = low+(high-low)/2;
    if(arr[mid]==target) {
        return mid;
    }
    else if(arr[mid]<target) {
        return recursiveBinarySearch(arr, mid+1,high,target);
    }
    else{
        return recursiveBinarySearch(arr,low,mid-1,target);
    }
}


int main() {

    vector<int> arr = {1,3,5,6,8,10,13,14};
    int target = 109;
    cout<<recursiveBinarySearch(arr,0,7,target);

    return 0;
}