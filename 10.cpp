// #include<iostream>
// using namespace std;

// int main(){
//     int age;
//     cout<<"Enter your age: ";
//     cin>>age;
//     if (age>=18){
//         cout<<"Eligible to vote and dl"<< endl;
//     }
//     else{
//         cout<<"Not eligible"<<endl;
//     }
//     return 0;
// }

//g++ 10.cpp -o "$env:TEMP\10.exe"; if ($?) { & "$env:TEMP\10.exe" }

// #include<iostream>
// using namespace std;

// int main(){
//     int age,Grade;
//     cout<<"Enter your age: ";
//     cin>>age;

//     if(age>=3 && age<=5){
//         cout<<"1st"<<endl;
//     }
//     else if (age>5 && age<17){
//         cout<<"10th"<<endl;
//     }
//     else if (age<16 && age>=18){
//         cout<<"UG"<<endl;
//     }
//     else if (age>18 && age<=20){
//         cout<<"PG"<<endl;
//     }
//     else if (age>=25 && age<30){
//         cout<<"Phd"<<endl;
//     }
//     else{
//         cout<<"Working professional"<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int a=100,b=900,c=80;

//     if(a>b){

//         if(a>c){
//             cout<<a<<" is max"<<endl;
//         }
//     }
//     else if (b>a){
//         if(b>c){
//             cout<<b<<" is max"<<endl;
//         }
//     }
//     else{
//         cout<<c<<" is max"<<endl;
//     }
//     return 0;
// }

#include<iostream>
using namespace std;

int main(){
    int units=550;
    double bill=0;

    if(units>400){
        bill+= (units-400)*13;
        units=400;
    }
    if(units>200 && units<=400){
        bill+= (units-200)*8;
        units=200;
    }
    if(units>100 && units<=200){
        bill+= (units-100)*6;
        units=100;
    } 
     bill+= units*4.2;

    cout<<bill<<endl;

    return 0;

}