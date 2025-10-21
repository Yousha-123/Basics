#include<iostream>
using namespace std ;

int square(int n) {
    int st = 0 , end = n ;
    int ans = 0 ;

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

double morePrecision(int x ,int precision , int tempsoln){

    double factor = 1 ;
    double ans = tempsoln ;

    for(int i=0 ; i<precision ; i++) {
        factor = factor/10 ;
        for(double j=ans ; j*j < x ; j = j + factor ) {
            ans = j ;
        }
    }
    return ans ;
}

int main() {
    int x ;
    cin >> x ;

    cout << square(x) << endl ;

    int tempsoln = square(x) ;
    cout << "Answer is  " << morePrecision(x , 3 ,  tempsoln) ;
}