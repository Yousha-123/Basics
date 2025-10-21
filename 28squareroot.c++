#include<iostream>
using namespace std ;

int square(int n) {
    int st = 0 , end = n ;
    long long int ans = 0 ;

    while(st <= end) {
        long long int mid = (st+end)/2 ;

        if(mid*mid == n) {
            return mid ; 
        }

        if(mid*mid > n) {
            end = mid - 1 ;
        }
        else{
            ans = mid ; 
            st = mid+1 ;
        }
    }
    return ans ;
}

int main() {
    int x ;
    cin >> x ;

    cout << square(x) ;
}