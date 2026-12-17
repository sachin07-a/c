#include<iostream>
using namespace std;

int main(){
    // increment and decrement;
    // a. inc- a++(post), ++a(pre);
    // b. dec- a--(post), --a(pre);
    // pre mein pehle change hoga then a will be used whereas in post pehle a is used and will be changed

    int a=1;
    char ch='A';
    cout<< (int)ch << endl; // ascii-value
    cout<< (ch+ch) << endl; // ascii-value;
    cout<< (a++) << endl;
    cout<< (++a) << endl;
    return 0;
}