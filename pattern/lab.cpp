#include<iostream>
using namespace std;
int main(){
    int row;
    cin>>row;
    int col;
    cin>>col;
    int arr[row][col];
    int sumrow[row];
    for(int i=0;  i<row; i++){
        sumrow[i] = 0;
        for(int j=0; j<col; j++){
            cin>>arr[i][j];
            sumrow[i] += arr[i][j];
        }
    }
    int sumcol[col];
    for(int i=0; i<col; i++){
        sumcol[i] = 0;
        for(int j=0; j<row; j++){
            cout<<arr[j][i]<<" ";
            sumcol[i] += arr[j][i];
        }
        cout<<endl;
    }
    for(int i=0; i<row; i++){
        cout<<"Employee "<<(i+1)<<": "<<sumrow[i]<<endl;
    }
    for(int i=0; i<col; i++){
        cout<<"Month "<<(i+1)<<": "<<sumcol[i]<<endl;
    }
}