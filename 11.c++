#include<iostream>
using namespace std ;

void getIthBit(int n , int i){
    int bitMask = 1<<i ;

    if((n & bitMask) == 0) {
        cout << " ith bit will be 0 " << endl ;
    }
    else {
        cout << " ith bit will be 1 " << endl ;
    }
}

void setIthBit(int n , int i){
    int bitMask = 1<<i ;

    cout << (n | bitMask) << endl ;
}

void clearIthBit(int n , int i){
    int bitMask = ~(1<<i) ;
    cout << (n & bitMask) << endl ;
}

void pdateIthBit(int n , int i , int newBit){
    if(newBit == 0){
        cout << clearIthBit(n , i) << endl ;
    }
    else{
        cout << setIthBit(n , i) << endl ;
    }
}

int main() {

    int a = 4 ;
    int b = 6 ;

    cout << "a&b " << (a&b) << endl ;
    cout << "a|b " << (a|b) << endl ;
    cout << "~a "  << (~a) << endl ;
    cout << "a^b " << (a^b) << endl ;

    cout << (17>>2) << endl ;
    cout << (17>>1) << endl ;
    cout << (19<<1) << endl ;
    cout << (19<<2) << endl ;

    int n ;
    cin >> n  ;
    int bitwise = 1 ;

    if(n & bitwise == 0){
        cout << "given number is even " << endl ;
    }
    else {
        cout << "given number is odd  " << endl ;
    }

    getIthBit(n , 2) ;

    setIthBit(n , 2) ;

    clearIthBit(n , 1) ;
    return 0 ;

}