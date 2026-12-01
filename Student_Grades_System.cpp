#include<iostream>
#include<string>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
class student{
  string name;
  vector<float> grade;
  vector<string> subject;
  public:
  student(string name):name(name){}
friend class studentManagement;
};
class studentManagement{
    private:
    vector<student> students;
    public:
    void addStudent(){
        string name;
        cout<<"Enter student name: ";
        cin>>name;
        students.push_back(student(name));
        cout<<name<<" added successfully."<<endl;
    }
void recordGrade(){
    string name;
    cout<<"Enter student name: ";
    cin>>name;
     if(students.empty()){
            cout<<"No students found."<<endl;
            return;
        }
    for(int i=0;i<students.size();i++){
      
    if(name==students[i].name){
          string subject;
        cout<<"Enter Subject: ";
        cin>>subject;
        float grade;
        cout<<"Enter grade: ";
        cin>>grade;
        if(grade>100 || grade<0){
        cout<<"Invalid grade. Please enter a grade between 0 and 100."<<endl;
        return;
    }
    students[i].subject.push_back(subject);
    students[i].grade.push_back(grade);
    cout<<"Grade recorded"<<endl;
    return;
}}cout<<"Student not found."<<endl;
}
void displayReport(){
    if(students.empty()){
    cout<<"No students found."<<endl;
    return;
}
cout<<"1. Display All Students"<<endl;
cout<<"2. Display Specific Student"<<endl;
int choice;
cout<<"Enter your choice: ";
cin>>choice;
if(choice==1){  
    cout<<"Entered choice: Display All Students"<<endl;
   for(int i = 0; i < students.size(); i++){
       cout<<"Student Name: "<<students[i].name<<endl;
       for(int j = 0; j < students[i].subject.size(); j++){
           cout<<students[i].subject[j]<<" | "<<students[i].grade[j]<<endl;
       }
        float sum = 0;
        for(int j = 0; j < students[i].grade.size(); j++){
            sum += students[i].grade[j];
        }
        if(students[i].grade.size() == 0){
            cout<<"No grades recorded for this student."<<endl;
            continue;;
        }
        float average = sum / students[i].grade.size();
       if(average>100 || average<0){
        cout<<"Average: "<<average<<endl<<" | Invalid Grade"<<endl;
      }
       else if(average>=88){
        cout<<"Average: "<<average<<endl<<" | A"<<endl;
       }
       else if(average>=76){
        cout<<"Average: "<<average<<endl<<" | B"<<endl;
       }
       else if(average>=64){
        cout<<"Average: "<<average<<endl<<" | C"<<endl;
       }
       else if(average>=50){
        cout<<"Average: "<<average<<endl<<" | D"<<endl;
       }
       else{
        cout<<"Average: "<<average<<endl<<" | F"<<endl;
       }


    }
}

else if(choice==2){
    string name;
    cout<<"Enter student name: ";
    cin>>name;
    for(int i=0;i<students.size();i++){
        if(name==students[i].name){
            cout<<"Student Name: "<<students[i].name<<endl;
            for(int j = 0; j < students[i].subject.size(); j++){
                cout<<students[i].subject[j]<<" | "<<students[i].grade[j]<<endl;
            }
            float sum = 0;
            for(int j = 0; j < students[i].grade.size(); j++){
                sum += students[i].grade[j];
            }
            if(students[i].grade.size() == 0){
                cout<<"No grades recorded for this student."<<endl;
                return;
            }
            float average = sum / students[i].grade.size();
            if(average>100 || average<0){
                cout<<"Average: "<<average<<endl<<" | Invalid Grade"<<endl;
            }
            else if(average>=88){
                cout<<"Average: "<<average<<endl<<" | A"<<endl;
            }
            else if(average>=76){
                cout<<"Average: "<<average<<endl<<" | B"<<endl;
            }
            else if(average>=64){
                cout<<"Average: "<<average<<endl<<" | C"<<endl;
            }
            else if(average>=50){
                cout<<"Average: "<<average<<endl<<" | D"<<endl;
            }
            else{
                cout<<"Average: "<<average<<endl<<" | F"<<endl;
            }
        return;
        }
    }cout<<"Student not found."<<endl;

}
else{
    cout<<"Invalid choice. Please try again."<<endl;
}
}




void display(){
    int choice;
 do
 {
   cout<<"=== Student Grade System ==="<<endl;
   cout<<"1. Add Student"<<endl;
   cout<<"2. Record Grade"<<endl;
   cout<<"3. Display Report"<<endl;
   cout<<"4. Exit"<<endl;
   cout<<"Enter your choice: ";
   cin>>choice;
switch(choice){
case 1 :
 addStudent();
    break;
case 2 :
recordGrade();
    break;
case 3 :
displayReport();
    break;
case 4 :
    cout<<"Goodbye!"<<endl;
    break;
default :
    cout<<"Invalid choice. Please try again."<<endl;
}

}while (choice!=4);
}};
int main(){
    studentManagement sm;
    sm.display();
    return 0;
}