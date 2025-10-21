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

int main() {

    int arr[5] = {3,8,10,17,1} ;

    //pivot(arr,5) ;
    cout << " pivot is  " << getpivot(arr,5) << endl ;
}