#include <iostream>
using namespace std;
    int frequencyChecker (int number, int digit );
int main(){
    int num{}, check_num{}, count{};
    cout<<"please enter the number :";
    cin>>num;
    cout<<"please enter the digit which is check: ";
    cin>>check_num;
    count = frequencyChecker ( num, check_num);
cout<<check_num<<"is repeated"<<count<<"time in the input number. ";
}

int frequencyChecker( int number, int digit){
    int temp = number;
    int back {}, rem{};
    while (temp > 0){
        rem = temp % 10;
        temp = temp /10;
        if (rem == digit ){
            back++;

        }
    }
    return back;
}