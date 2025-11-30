#include<iostream>
using namespace std;
// int main(){
//     int i=10;
//     while(i=20){
//         printf("\nA computer buff");
//     }
// }

///-------------------------------------

// int main(){

    // int x=4, y=0;
    // while (x>=0)
    // {
    //     x--;
    //     y++;
    //     if(x==y){
    //         continue;
    //     }else{
    //         cout<<x<<" "<<y<<endl;
    //     }
    // }
// }

///------------------------------------------

    // int main() {
    //     int x;
    //     cout<<"Enter the number: ";
    //     cin>>x;
    //     for(int i=1; i<=x; i++){
    //         int fact = 1;
    //         for(int j=1; j<=i; j++){
    //             fact *= j;
    //         }
    //         cout<<fact;
    //         cout<<endl;
    //     }
    // }

///--------------------------------

    // int main() {
    //     int x ;
    //     cout<<"Enter the number: ";
    //     cin>>x;
    //     char ch='A';
    //     for(int i=1; i<=x; i++){
    //         // cout<<(char)(i+64);
    //         cout<<ch;
    //         cout<<endl;
    //         ch++;
    //     }
    // }

    ///-----------------------------------

    // int main() {
    //     int x;
    //     cout<<"Enter the number: ";
    //     cin>>x;
    //     for(int i=1; i<=x; i++){
    //         int num =1;
    //         char ch = 'A';
    //         for(int j=1; j<=i; j++){
    //             if(i%2 != 0){
    //                 cout<<num<<" ";
    //                 num++;
    //             }else{
    //                 cout<<ch<<" ";
    //                 ch++;
    //             }
    //         }
    //         cout<<endl;

    //     }
    // }

    ///------------------------------------

    // int main() {
    //     int x;
    //     int y;
    //     int sum;
    //     int substract;
    //     int product;
    //     int divide;
    //     cout<<"Enter the number: ";
    //     cin>>x;
    //     cin>>y;
    //     if(x > y){
    //         if(y!= 0){
    //             substract = x-y;
    //             divide = x/y;
    //         }else {
    //             divide = -1;
    //         }
    //     }else {
    //         if(x != 0){
    //             substract = y-x;
    //             divide = y/x;
    //         }else {
    //             substract = y-x;
    //             divide = -1;
    //         }
    //     }
    //     sum = x+y;
    //     product = x*y;
    //     cout<<sum<<" "<<substract<<" "<<product<<" "<<divide;
    // }

    ///---------------------------------------------

    void find(int arr1[], int n2, int arr2[], int n2){
        int i=0, j=0;
        while(i<n1 && j<n2){
            if(arr1[i] == arr2[j]){
                cout<<arr1[i]<<" ";
                i++;
                j++;
            }else if(arr1[i] < arr2[j]){
                i++;
            }else {
                j++;
            }
        }
    } 

    int main() {
        int n1, n2;
        cin>>n1;
        int* arr1 = new int[n1];
        for(int i=0; i<n1; i++){
            cin>>arr1[i];
        }
        cin>>n2;
        int* arr2 = new int[n2];
        for(int i=0; i<n2; i++){
            cin>>arr2[i];
        }
        find(arr1, n1, arr2, n2);
        delete[] arr1;
        delete[] arr2;
        return 0;
    }