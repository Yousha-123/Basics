#include<iostream>

using namespace std ;

int maxelements(int arr[] , int n) {

    int maximum = INT_MIN ;

    for(int i=0 ; i<n ; i++){
        if(arr[i]>maximum) {
            maximum = arr[i] ;
        }
    }

    cout << maximum ;
}

int main() {
    int n ;
    cin >> n ;
    int arr[n] ;

    for (int i=0 ; i<n ; i++) {
        cin >> arr[i] ;
    }

    for(int  i=0 ; i<n ; i++) {
        cout << arr[i] << " " << endl ;
    }

    maxelements(arr , n) ;
}