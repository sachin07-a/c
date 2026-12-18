// g++ 12.cpp -o "$env:TEMP\12.exe"; if ($?) { & "$env:TEMP\12.exe" }

// #include<iostream>
// using namespace  std;

// int main(){
//     //for-loop

//     int n=5;
//     for(int i=1; i<=5; i++){
//         cout<<"hi"<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n=5;

//     for(int i=1; i<=5; i++){
//         cout<<"Hello"<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int i=5,sum=0;

//     for(int i=1; i<=5; i++){
//         sum+=i;
//     }
//     cout<<"Sum = "<<sum<<endl;
//     return 0;
// }

#include<iostream>
using namespace std;

int main(){
    // fabinacci-series
    int n=3;
    int first=0,second=1;
    cin>>n;

    for(int i=1; i<=n; i++){
        cout<<first<<endl;
        int next= first+second;
        first= second;
        second= next;
    }
    return 0;
}

