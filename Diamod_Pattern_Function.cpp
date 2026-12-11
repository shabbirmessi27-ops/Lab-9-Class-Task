#include <iostream>
using namespace std;
int main (){
    int num{}, temp{}, test1{}, test2{};
    cout<< "we are drawing the diamond shape. \n please enter any odd number to look a good diamond shape";
    cin>>num;
    test1 = (num / 2) + 1;
    test2 = (num / 2) + 1;
    temp = (num / 2) + 1;
    for ( int row = 1; row <= temp; row ++){
        for ( int col = 1; col <= num; col++){
            if ( col <= test1 && col >= test2 ){
                cout<<"*";
            }
            else {
                cout<<" ";
        }
    }
    cout<<endl;
    test1++;
    test2--;
}
test1 -=2;
test2 +=2;
for (int row = 1; row <=temp-1; row++){
    for( int col = 1; col<= num; col++){
        if (col <= test1 && col >= test2){
            cout<<"*";
   }
   else {
    cout<<" ";
   }


}
cout<<endl;
test1--;
test2++;
}

return 0;
}