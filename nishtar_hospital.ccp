#include <iostream>
using namespace std;
int main() {
    int doctor {7}, time_in_day{}, inpatients{}, untreatedPatients{}, treatedPatients{};
    int total_treated_patients{}, total_untreated_patients{};
    cout<<"please enter the time period in day";
    cin>>time_in_day;

    for( int a= 1; a<=time_in_day; a++){

        if ( a%3 == 0 ){
            if ( untreatedPatients > treatedPatients ){
                cout<<"day"<<a<<" : by this moment the treated patients are "<<total_treated_patients
                <<", and untreated are  "<<total_treated_patients<<". New doctor is appointed."<<endl;
                doctor++;


            }
        }
        cout <<please enter the total patients in"<<a<<" day : ";
        cin>>inpatients;


        if ( inpatients >= doctor){
            treatedPatients = doctor;
            untreatedPatients = inpatients - treatedPatients;

        }else{
            treatedPatients = inpatients;
            untreatedPatients = 0;

        }



        total_treated_patients += treatedPatients;
        total_untreated_patients += untreatedPatients;


        cout <<"day"<<a<<" :  "<<treatedPatients<<" treated and "<<untreatedPatients<<"
        untreated patients for the day . "<<endl;
    }


    cout<<" total treated patients : "<<total_treated_patients<<endl;
    cout<<"total untreated patients : "<< total_untreated_patients<<endl;
}

    


