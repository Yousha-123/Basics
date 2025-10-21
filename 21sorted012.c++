#include<iostream>
using namespace std ;

void sorted(int arr[] , int m) {
    int left = 0 ;
    int mid = 0 ;
    int right = m-1 ;

    while(mid <= right) {
        if(arr[mid]==1) {
            mid++ ;
        }
        else if(arr[mid]==0) {
            swap(arr[mid],arr[left]) ;
            mid++ ;
            left++ ;
        }
        else{
            swap(arr[mid],arr[right]) ;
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
    int arr[] = {0,1,2,1,0,1,0,2,0,1,2,0,0} ;

    sorted(arr,13) ;
    printedarray(arr,13) ;
}