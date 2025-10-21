#include<iostream>
using namespace std ;

void peakelement(int arr[] , int n ) {
    int st=0 , end=n-1 , mid = 0 ;
    while(st < end) {
        mid = st + (end - st)/2 ;
        if(arr[mid] < arr[mid+1]) {
            st = mid+1 ;
        }
        else {
            end = mid ;
        }
    }
    cout << "peak element present in this  " << st <<" in an array" << endl ;
}

int main() {

    cout << "Enter the size of an array" << endl ;
    int n ;
    cin >> n ;
    int arr[n] ;

    for(int i=0 ; i<n ; i++) {
        cin >> arr[i] ;
    }

    peakelement(arr,n) ;
    
}