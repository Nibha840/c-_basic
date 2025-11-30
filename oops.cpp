#include<iostream>

using namespace std;

// /// @brief custom copy contrictor
// class Student {
//     public:
//         string name;
//         double cgpa;

//         Student(string name, double cgpa){
//             this->name = name;
//             this->cgpa = cgpa;
//         }
//         Student(Student &obj){
//             this->name = obj.name;
//             this->cgpa = obj.cgpa;
//         }
//         void getInfo(){
//             cout <<"name : "<<name<<endl;
//             cout<<"cgpa : "<<cgpa<<endl;
//         }
// };
// int main() {
//     Student s1("rahul kumar", 8.9);

//     Student s2(s1); /////custom copy condtructor invoke
//     s2.getInfo();
//     return 0;
// }

///------default copy construc

// class Teacher{
//     private :
//         double salary;
//     public:
//         string name, dept, subj;
//         Teacher(){  ///non parameter
//             dept = "cse";
//         }
//         Teacher(string name, string dept, string subj, double salary){
//             this->name = name;
//             this->dept = dept;
//             this->subj = subj;
//         }
//         void changeDept(string newDept){
//             dept = newDept;
//         }
//         void getInfo(){
//             cout<<"name : "<<name<<endl;
//             cout<<"subj : "<<subj<<endl;
//         }
// };
// int main(){
//     Teacher t1("Nibha", "cse", "c++", 2500);

//     Teacher t2(t1); ///default copy constructor invoke
//     t2.getInfo();
//     return 0;
// }

////

class Student {
    public:
        string name:
        double cgpaPtr;

        Student(String name, double cgpa){
            this->name = name;
            cgpaPtr = new double;
            *cgpaPtr = cgpa;
        }
        Student(Student &obj) {
            this->name = obj.name;
            this->cgpa = obj.cgpaPtr;
            *cgpaPtr = *obj.cgpaPtr;
        }
        void getInfo(){
            cout<<"name : "<<name<<endl;
            cout<<"cgpa : "<< *cgpaPtr <<endl;
        }
};
int main() {
    Student s1("rahul kumar", 8.9);
    Student s2(s1);  ///"naha kumar"

    s1.getInfo();
    return 0;
}