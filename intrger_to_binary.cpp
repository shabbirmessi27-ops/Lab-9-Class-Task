#include <iostream>
using namespace std;
int main (){
   int num{}, copy{}, rem{}, reverse{0}, binary{0}, place{1} ; 
   cout<<" please enter any positive number : ";
   cin>>num;
   copy = num;
   

   while (copy >0){
    rem = copy % 2;
    binary = binary + rem * place;
    place = place * 10;
    copy = copy /2;


}
cout<< binary;
}