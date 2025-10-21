#include<iostream>
using namespace std ;

int main() {
    int a ; 
    cout << "Enter the value of a is " << endl ;
    cin >> a ;
    
    if(a==0) {
        cout << "Given number is zero" << endl ;
    }

    else if (a<0) {
        cout << "Given number is negative" << endl ;
    }

    else {
        cout << "Given number is positive" << endl ;
    }
}