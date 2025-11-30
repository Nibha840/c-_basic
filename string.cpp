#include<iostream>
#include<string>
using namespace std;
// int main() {
//     string s = "cow is an animal with four legs";
//     int count = 0;
//     for(int i=0; i<s.length(); i++){
//         if(s[i] =='a' || s[i] == 'e'||s[i]=='o'||s[i]=='u'){
//             count++;
//         }
//     }
//     cout<<count;
// }

///-------------------

// int main() {
//     string s;
//     cout<<"Enter string:"<<endl;
//     getline(cin, s);
//     for(int i=0; i<s.length(); i++){
//         if(i%2 == 0){
//             s[i] = 'a';
//         }
//     }
//     cout<<s;
// }

///--------------------------

// int main() {
//     string s = "raghav";
//     cout<<s<<endl;
//     int n = s.length();
//     int i=0;
//     int j =n/2-1;
//     while(i<j)
//     {
//         char temp = s[i];
//         s[i] = s[j];
//         s[j] = temp;
//         i++;
//         j--;
//     }
//     cout<<s<<endl; 
// }

///--------------------------

int main() {
    string s = "raghav";
    int n = s.length();
    reverse(s.begin() + 2, s.begin()+5);
    cout<<s<<endl;
}