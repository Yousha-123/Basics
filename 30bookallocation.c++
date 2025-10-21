#include<iostream>
using namespace std ;

bool isPossible(int arr[] , int n , int m ,int mid) {
    int studentcount = 1 ;
    int pagesum = 0 ;

    for(int i=0 ; i<n ; i++) {
        if(pagesum + arr[i] <= mid) {
            pagesum += arr[i] ;
        }

        else {
            studentcount++ ;
            if(studentcount > m || arr[i] > mid) {
                return false ;
            }
            pagesum = arr[i] ;
        }
    }
    return true ;
}

int allocationbooks(int arr[] , int n , int m) {
    int st = 0 ;
    int sum = 0 ;

    for(int i=0 ; i<n ; i++) {
        sum = sum+arr[i] ;
    }
    int end = sum ;
    int ans = -1 ;
    int mid = st + (end-st)/2 ;

    while(st<=end) {
        if(isPossible(arr,n,m,mid)){
            ans = mid ;
            end = mid -1 ;
        }
        else {
            st = mid + 1 ;
        }
        mid = st + (end - st)/2 ;
    }
    return ans ;
}

int main() {
    int arr[4] = {10,20,30,40} ;
    int n = 4 ;
    int m = 2 ;

   cout << allocationbooks(arr,n,m) ;
}