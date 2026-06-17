#include <iostream>
using namespace std;

struct Student{
    int id;
    string name;
    int marks;

};
int main(){
    Student s[3];
    for(int i=0;i<3;i++){
            cout<<"Enter Id: ";
            cin>>s[i].id;
            cout<<"Enter Name: ";
            cin>>s[i].name;
            cout<<"Enter Marks: ";
            cin>>s[i].marks;

    }
    cout<<"----------Student Details------------";
    for(int i=0;i<3;i++){
    cout<<"\nId: \n"<<s[i].id;
    cout<<"Name: "<<s[i].name<<endl;
    cout<<"Marks: "<<s[i].marks<<endl;

    }
    return 0;
}

