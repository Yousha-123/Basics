#include<iostream>
using namespace std ;

int main() {
    int a ;
    int b ;

    cin >> a ;
    cin >> b ;

    

    char num ;
    cin >> num ;

    switch(num) {
        
        case '+' : cout << (a+b) << endl ;
        break ;

        case '-' : cout << (a-b) << endl ;
        break ;

        case '*' : cout << (a*b) << endl ;
        break ;

        case '/' : cout << (a/b) << endl ;
        break ;

        default : cout << "Please enter valid operation " ;
        break ;

    }
}