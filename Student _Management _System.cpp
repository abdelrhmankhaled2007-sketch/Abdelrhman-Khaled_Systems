#include <iostream>
#include<algorithm>
#include<string>
#include<bits/stdc++.h>
using namespace std;
class Student{
private:
  string  name;
  int id;
  vector<string> course;
public:
    Student(string name,int id,vector<string> course):name(name),id(id),course(course){}
    friend class ManagementSystem;

};
class ManagementSystem{
    private:
vector<Student> students;
    public:

    void getaddstudent(){
        string name, course;
        int id;
        cout<<"Enter Student Name  : ";
            cin>>name;
        cout<<"Enter Student ID: ";
            cin>>id;
        cout<<"Enter Student course: ";
            cin>>course;
        students.push_back(Student(name, id, {course}));
        cout<<"Student added successfully."<<name<<endl;
    }
    void deletestudent(){
        string name, course;
        int id;
        cout<<"Enter Student 1.Name or 2.ID to delete: ";
        int choice;
        cin>>choice;
        if(choice==1){
            cout<<"Enter Student Name: ";
            cin>>name;
            for(auto it=students.begin();it!=students.end();++it){
                if(it->name==name){
                    students.erase(it);
                    cout<<"Student deleted successfully."<<name<<endl;
                    break;
                }
            }
        }
        else if(choice==2){
            cout<<"Enter Student ID: ";
            cin>>id;
            for(auto it=students.begin();it!=students.end();++it){
                if(it->id==id){
                    students.erase(it);
                    cout<<"Student deleted successfully."<<id<<endl;
                    break;
                }
            }
        }else{
            cout<<"Invalid choice."<<endl;
        }
    }
    void addcourse(){
        string name, course;
        int id;
        cout<<"Enter Student Name: ";
        cin>>name;
        for(auto it=students.begin();it!=students.end();++it){
            if(it->name==name){
                cout<<"Enter Course to add: ";
                cin>>course;
                it->course.push_back(course);
                cout<<"Course added successfully."<<course<<endl;
                break;
            }
        }
    }
void deletecourse(){
        string name, course;
        int id;
        cout<<"Enter Student Name: ";
        cin>>name;
        cout<<"Enter Course to delete: ";
        cin>>course;
        for(auto it=students.begin();it!=students.end();++it){
            if(it->name==name){
                it->course.erase(remove(it->course.begin(), it->course.end(), course), it->course.end());
                cout<<"Course deleted successfully."<<course<<endl;
                break;
            }
        }
    }
void display(){
    
int option;

do{
 cout<<"====Welcome to the Management System===="<<endl;
cout<<"1. Add Student"<<endl;
cout<<"2. Delete Student"<<endl;
cout<<"3. Add Course to Student"<<endl;
cout<<"4. Delete Course from Student"<<endl;
cout<<"5. Display All Students"<<endl;
cout<<"6. Exit"<<endl;
    cout<<"Please select an option: ";
    cin>>option;
    switch(option){
case 1:
    getaddstudent();
    break;
case 2:
    deletestudent();
    break;
case 3:
 addcourse();
    break;  
case 4:
    deletecourse();
    break;
case 5:
for(auto it=students.begin();it!=students.end();++it){
        cout<<"Student Name: "<<it->name<<", ID: "<<it->id<<", course: ";
    for(auto it2=it->course.begin();it2!=it->course.end();++it2){
         cout<<*it2<<endl;
    }
}
    break;    
case 6:
    cout<<"Exiting the program."<<endl;
    break;    
default:
    cout<<"Invalid option. Please try again."<<endl;
    }

}while(option!=6);
}
};

int main ( ){
    
    ManagementSystem std;

std.display();
    return 0 ;
}