#include<iostream>
using namespace std ;

int main() {

    char ch = '2' ;
    int num = 2 ;

    cout << endl ;

    switch( ch ) {

        case 1 : cout << "First" << endl ;
                 break ;

        case '2' : switch(num) {
                case 2 : cout << "my name is yousha raza" << endl ;
                 break ;
                 }
                 break ;

        default : cout << " It is default  case " << endl ;
    }

    cout << endl ;

    return 0 ;
}