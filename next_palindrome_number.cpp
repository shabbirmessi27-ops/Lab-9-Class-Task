#include <iostream>
using namespace std;
int main () { 
    int num{} , temp{} , digit{}, rem{}, reverse{0}, temp2{}, copy{};
    cin>> num;
    temp = num;
    temp2 = num + 1 ;
    for ( int a = 1; true ; a++){ 
        copy = temp2 ;
        while ( temp2 > 0 )
        {
            rem = temp2 % 10 ;
            reverse = reverse * 10 + rem ;
            temp2 = temp2 / 10;
    } 
    if ( copy == reverse ){
        cout<<copy;
        break;
}
else {
    temp2 = num + a ;
    reverse = 0;
}
}
return 0;
    }    
