#include<iostream>
using namespace std ;

void duplicate(int arr[] , int m) {
    for(int i=0 ; i<m ; i++) {
        for(int j=i+1 ; j<m ; j++) {
            if(arr[i]==arr[j]) {
                cout << arr[i] << " " ;
                break ;
            }
        }
    }
}
int main() {
    int arr[] = {1,2,3,5,6,2,3,7,5,8,7} ;
    duplicate(arr,11) ;
    return 0 ;
}