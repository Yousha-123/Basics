#include<iostream>
using namespace std ;

void sortedarray(int arr[] , int m) {
    int left = 0 ;
    int right = m-1 ;
    while(left < right){
        if(arr[left] == 0) {
            left++ ;
        }

        if(arr[right]==1) {
            right-- ;
        }

        if(arr[left] > arr[right]){
            swap(arr[left],arr[right]) ;
            left++ ;
            right-- ;
        }
    }
}

void printedarray(int arr[] , int m){
    for(int i=0 ; i<m-1 ; i++) {
        cout << arr[i] << " " ;
    }
}

int main() {
    int arr[] = {0,1,0,1,1,0,1,0} ;

    sortedarray(arr,8) ;
    printedarray(arr,8) ;
}