#include<iostream>
using namespace std ;

void binarysearch(int arr[] , int n , int target) {
    int st=0 , end=n , mid = 0 ;
    while(st < end) {
        mid = st + (end - st)/2 ;
        if(arr[mid] == target) {
            cout << "target element present in an array" ;
            cout << target ;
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

    cout << "Enter the size of an array" << endl ;
    int n ;
    cin >> n ;
    int arr[n] ;

    for(int i=0 ; i<n ; i++) {
        cin >> arr[i] ;
    }

    int target ;
    cin >> target ; 

    binarysearch(arr,n,target) ;
    
}