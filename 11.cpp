// g++ 11.cpp -o "$env:TEMP\11.exe"; if ($?) { & "$env:TEMP\11.exe" }

// SWITCH..

// #include<iostream>
// using namespace std;

// int main(){
//     int day;
//     cout<<"Enter day: ";
//     cin>>day;

//     switch(day){
//         case 1:
//             cout<<"Monday";
//             break;
//         case 2:
//             cout<<"Tuesday";
//             break;
//         case 3:
//             cout<<"Wednesday";
//         break;
//         case 4:
//             cout<<"Thursday";
//             break;
//         case 5:
//             cout<<"Friday";
//             break;
//          case 6:
//             cout<<"Saturday";
//             break;
//         case 7:
//             cout<<"Sunday";
//             break;
//         default:
//             cout<<"invalid input";
//             break;  
//     }
//     return 0;
// }
// #include<iostream>
// using namespace std;

// int main(){
//     char ch;
//     cout<<"Enter character: ";
//     cin>>ch;

//     switch(ch){
//         case 'a':
//         case 'e':
//         case 'i':
//         case 'o':
//         case 'u': 
//             cout<<"Vowel"<< endl;
//             break;
//         default:
//             cout<<"Consonant"<<endl;
//             break;         
//     }
//     return 0;
// }

#include<iostream>
using namespace std;

int main(){
    char ch;
    cout<<"Enter ch"<<endl;
    cin>>ch;

    switch(ch){
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':cout<<"vowel"<<endl;
            break;
        default: cout<<"consonant"<<endl;
            break;
    }
    return 0;
}
