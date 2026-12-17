#include<iostream>
using namespace std;

int main(){
    // operators
    // a. arithmetic-'+','-','*','/','%';
    // b. relational- '>','<','>=','<=','!=','==';
    // c. assignment- '+=','-=','*=','/=';
    // d. logical- '&&','||','!','^';
    int a;
    cout<< "enter first number: ";
    cin>>a;
    int b;
    cout<< "enter second number: ";
    cin>>b;
    cout<<"Sum and subs of "<< a << " and "<< b << " is "<<(a+b)<< " and "<<(a-b)<< endl;
    cout<< (a<b) <<endl;
    cout<< (a==b) <<endl;
    // a+=b;
    // cout<< a <<endl;
    cout<< ((a>b) || (a<b)) <<endl;


    return 0;
}