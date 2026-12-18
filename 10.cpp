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

// #include<iostream>
// using namespace std;

// int main(){
//     int units=550;
//     double bill=0;

//     if(units>400){
//         bill+= (units-400)*13;
//         units=400;
//     }
//     if(units>200 && units<=400){
//         bill+= (units-200)*8;
//         units=200;
//     }
//     if(units>100 && units<=200){
//         bill+= (units-100)*6;
//         units=100;
//     } 
//      bill+= units*4.2;
//     cout<<bill<<endl;
//     return 0;
// }
// #include<iostream>
// using namespace std;

// int main(){
//     int amt=2752;
//     int n500=0, n200=0, n100=0, n50=0, n20=0, n10=0, n5=0, n2=0, n1=0;

//     if (amt>=500){
//         n500= amt/500;
//         amt= amt%500;
//     }
//     if (amt>=200){
//         n200= amt/200;
//         amt= amt%200;
//     }
//     if (amt>=100){
//         n100= amt/100;
//         amt= amt%100;
//     }
//     if (amt>=50){
//         n50= amt/50;
//         amt= amt%50;
//     }
//     if (amt>=20){
//         n20= amt/20;
//         amt= amt%20;
//     }
//     if (amt>=10){
//         n10= amt/10;
//         amt= amt%10;
//     }
//     if (amt>=5){
//         n5= amt/5;
//         amt= amt%5;
//     }
//     if (amt>=2){
//         n2= amt/2;
//         amt= amt%2;
//     }
//     if (amt>=1){
//         n1= amt/1;
//     }
//     cout<<"500 = "<<n500<<endl;
//     cout<<"200 = "<<n200<<endl;
//     cout<<"100 = "<<n100<<endl;
//     cout<<"50 = "<<n50<<endl;
//     cout<<"20 = "<<n20<<endl;
//     cout<<"10 = "<<n10<<endl;
//     cout<<"5 = "<<n5<<endl;
//     cout<<"2 = "<<n2<<endl;
//     cout<<"1 = "<<n1<<endl;

//     return 0;
// }
