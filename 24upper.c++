#include<iostream>
using namespace std ;

void lowerindex(int arr[] , int n , int target) {
    int st=0 , end=n-1 , mid = 0 ;
    int ans = 0 ;
    while(st <= end) {
        mid = st + (end - st)/2 ;
        if(arr[mid] == target) {
            ans = mid ;
            end = mid-1 ;
        }
        else if(arr[mid] < target) {
            st = mid+1 ;
        }
        else {
            end = mid-1 ;
        }
    }
    cout << "target element present at lower index  " << ans <<" in an array" << endl ;
}

void upperindex(int arr[] , int n , int target) {
    int st=0 , end=n-1 , mid = 0 ;
    int ans = 0 ;

    while(st <= end) {
        mid = st + (end - st)/2 ;
        if(arr[mid] == target) {
            ans = mid ;
            st = mid+1 ;
        }
        else if(arr[mid] < target) {
            st = mid+1 ;
        }
        else {
            end = mid-1 ;
        }
    }            
    cout << "target element present at upper index  " << ans <<" in an array" ;
}
int main() {

    cout << "Enter the size of an array" << endl ;
    int n ;
    cin >> n ;
    int arr[n] ;

    for(int i=0 ; i<n ; i++) {
        cin >> arr[i] ;
    }

    int target ;
    cin >> target ; 

    lowerindex(arr,n,target) ;
    upperindex(arr,n,target) ;
    
}