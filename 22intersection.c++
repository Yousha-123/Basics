#include<iostream>
using namespace std ;

void intersection(int arr1[] , int arr2[] , int n) {
    for (int i=0 ; i<n ; i++) {
        for (int j=i+1 ; j<n ; j++) {
            if(arr1[i] == arr2[j]) {
                cout << i << "  index  " << arr1[i] << endl << " "; 
                break ;
            }
        }
        break ;
    }
}

int main () {
    int arr1[] = {4,2,3,8,6,5} ;
    int arr2[] = {9,8,5,2,4,6} ;

    intersection(arr1 , arr2 , 6) ;
}