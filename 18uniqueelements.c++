#include<iostream>
using namespace std ;

void uniqueelement(int arr[] , int n) {
    int ans = 0 ;
    for (int i=0 ; i<n ; i++) {
        ans = ans^arr[i] ;
    }
    cout << ans ;
}
int main() {
    int m ;
    cin >> m ;

    int arr[2*m+1]  ;

    uniqueelement(arr , 2*m+1) ;
}