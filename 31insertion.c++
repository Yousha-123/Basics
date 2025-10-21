#include<iostream>
using namespace std ;

void sorting(int arr[]) {
    for(int i=0 ; i<5 ; i++) {
        int curr = arr[i] ;
        int prev = i-1 ;
        while(arr[prev] > curr && prev>=0) {
            arr[prev+1] = arr[prev] ;
            prev-- ;
        }
        arr[prev+1] = curr ;
    }
}

int main() {
    int arr[5] = {3,2,4,5,1} ;

    sorting(arr) ;
    for(int i=0 ; i<5 ; i++) {
        cout << arr[i] << " " ;
    }
}