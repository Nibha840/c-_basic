#include<iostream>
using namespace std;

// int main() {
//     int arr[2][3];
//     arr[0][0] = 6;
//     arr[0][1] = 1;
//     arr[0][2] = 2;
//     arr[1][0] = 4;
//     arr[1][1] = 3;
//     arr[1][2] = 5;
//     for(int i=0; i<2; i++){
//         for(int j=0; j<3; j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     ///TRANSPOSE------.
//     for(int j=0; j<3; j++){
//         for(int i=0; i<2; i++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// }

///------------

// int main() {
//     int arr[4][2] = {{76, 81}, {13, 76}, {82, 91}, {89, 90}};
//     for(int i=0; i< 4; i++){
//         for(int j=0; j<2; j++){
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// }

///--------------------

    int main(){
        int arr[5][4] = {{1, 2, 3, 4}, {5, 9, 10, 11},{6, 12, 15, 16},
                    {7, 13, 17, 19},{8, 14, 18, 20}};
        for(int i=0; i<5; i++){
            for(int j=0; j<4; j++){
                if(i != 0 && j!=0 && j!=3){
                    cout<<arr[i][j]<<" ";
                }
            }
                            cout<<endl;
        }
    }