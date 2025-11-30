#include<iostream>
using namespace std;
// int main() {
//     int  n;
//     cout<<"Enter number of rows: ";
//     cin>>n;
//     for(int i=1; i<=n; i++){  ///rows
//         for(int j=1; j<=n-i; j++){  //spaces
//             cout<<"  ";
//         }
//         for(int j =1; j<=i; j++){   ///stars
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }

///--------------------------------------

    // int main() {
    //     int n;
    //     cout<<"Enter number of rows: ";
    //     cin>>n;
    //     for(int i=1; i<=n; i++){    ///rows
    //         for(int j=1; j<=n-i; j++){  //spaces
    //             cout<<"  ";
    //         }
    //         for(int j=1; j<=i; j++){
    //             cout<<i<<" ";
    //         }
    //         cout<<endl;
    //     }
    // }

    ///-----------------------------------------

    int main() {
        int n;
        cout<<"Enter number of rows: ";
        cin>>n;

        for(int i=1; i<=n; i++){  //rows
        char ch ='A';
            for(int j=1; j<=n-i; j++){  ///spaces
                cout<<"  ";
            }
            for(int j=1; j<=i; j++){
                cout<<ch<<" ";
                ch++;
            }
            cout<<endl;
        }
    }