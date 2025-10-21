#include<iostream>
using namespace std ;

int getpivot(int arr[] , int n) {

    int st = 0 , end = n-1 ;

    int mid = (st+end)/2 ;

    while(st < end){
        if(arr[mid] >= arr[0]) {
            st = mid + 1 ;
        }
        else {
            end = mid ;
        }
        mid = (st+end)/2 ;
    }
    return st ;
}

int binarysearch(int arr[] , int n , int m , int target) {
    int st=m , end=n , mid = 0 ;
    while(st < end) {
        mid = st + (end - st)/2 ;
        if(arr[mid] == target) {
            cout << "target element present in an array " ;
            cout << target ;
            cout << "  at index " << mid  ;
            break ;
        }
        else if(arr[mid] < target) {
            st = mid+1 ;
        }
        else {
            end = mid-1 ;
        }
    }
}

int main() {

    int arr[5] = {3,8,10,17,1} ;
    int target = 8 ;

    //pivot(arr,5) ;
    int pivot = getpivot(arr,5) ;

    if(target >= arr[pivot] && arr[4] >= target) {
        return binarysearch(arr,4,pivot,target) ;
    }
    else{
        return binarysearch(arr,pivot-1,0,target) ;
    }


}