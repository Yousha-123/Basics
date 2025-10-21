#include<iostream>

using namespace std ;

int main() {
    /*int n ;
    cin>>n ;
   cout << "value of n is : " << n << endl ;

   if(n>0) {
    cout << "n is positive " << endl ;
   }
   else {
    cout <<"n is negative " << endl ;
   }*/

   int a,b ;
//    cin >> a >> b ;
//    a = cin.get() ;
//    b = cin.get() ;
//    cout << "value of a and b " << a << endl << b << endl ;
cout << "Enter the value of a " << endl ;
cin >> a ;

cout << "Enter the value of b " << endl ;
cin >> b ;

if(a>b) {
    cout << "a is greater than b" << endl  ;
}
else {
    cout << "b is greater than a" <<  endl ;
}

}