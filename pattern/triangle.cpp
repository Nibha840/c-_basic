#include<iostream>
using namespace std;
    // int main(){
    //     int n;
    //     cout<<"Enter side of square: ";
    //     cin>>n;
    //     for(int i=1; i<=n; i++){
    //         for(int j=1; j<=i; j++){
    //             cout<<"* ";
    //         }
    //         cout<<endl;
    //     }
    // }

    ///------------------------------

    // int main() {
    //     int n;
    //     cout<<"Enter side of triangle: ";
    //     cin>>n;
    //     for(int i=1; i<=n; i++){
    //         for(int j =1; j<=i; j++){
    //             cout<<j<<" ";
    //         }
    //         cout<<endl;
    //     }
    // }

    ///---------------------------------

    // int main(){
    //     int n ;
    //     cout<<"Enter side of triangle: ";
    //     cin>>n;
    //     for(int i=1; i<=n; i++){
    //         char ch = 'A';
    //         for(int j =1; j<=i; j++){
    //             cout<<ch<<" ";
    //             ch++;
    //         }
    //         cout<<endl;
    //     }
    // }

    ///----------------------------------------------

    // int main(){
    //     int n;
    //     cout<<"Enter side of triangle: ";
    //     cin>>n;
    //     for(int i=1; i<=n; i++){
    //         for(int j=1; j<=n-i+1; j++){
    //             cout<<"* ";
    //         }
    //         cout<<endl;
    //     }
    // }

    ///--------------------------------------------

    // int main(){
    //     int n;
    //     cout<<"Enter side of triangle: ";
    //     cin>>n;
    //     for(int i=1; i<=n; i++){
    //         for(int j=1; j<=i; j++){
    //             cout<<2*j-1<<" ";
    //         }
    //         cout<<endl;
    //     }
    // }

    ///--------------------------------------

    // int main(){
    //     int n;
    //     cout<<"Enter number of rows: ";
    //     cin>>n;
    //     for(int i=1;i<=n; i++){
    //         for(int j=1; j<=i; j++){
    //             if((i+j)%2 == 0){
    //                 cout<<1<<" ";
    //             }else{
    //                 cout<<0<<" ";
    //             }
    //         }
    //         cout<<endl;
    //     }
    // }

    ///---------------------------------------

    int main(){
        int n;
        cout<<"Enter number of rows: ";
        cin>>n;
        int mid = n/2 + 1;
        for(int i=1; i<=n; i++){
            for(int j=1; j<=n; j++){
                if(i==mid || j==mid){
                    cout<<"* ";
                }else {
                    cout<<" ";
                }
            }
            cout<<endl;
        }
    }