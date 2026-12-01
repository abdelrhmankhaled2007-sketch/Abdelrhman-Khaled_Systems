#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class patient{
   private:
    string name;
    int age;
    string doctor;
    public:
    patient(string name, int age, string doctor): name(name), age(age), doctor(doctor) {}
    friend class hospital;
};
class hospital{
   private:
   vector<patient> patients;
   public:
    void addPatient(){
        string name;
        int age;
        cout<<"Enter patient name: ";
        cin>>name;
        cout<<"Enter patient age: ";
        cin>>age;
        patients.push_back(patient(name, age, ""));
        cout<<"Patient "<<name<<" added."<<endl;
    }
    void assignDoctor(){
        string name;
        string doctor;
        cout<<"Enter patient name to assign doctor: ";
        cin>>name;
        cout<<"Enter doctor name for patient "<<name<<": ";
        cin>>doctor;
        for(auto &p : patients){
            if(p.name == name){
                p.doctor = doctor;
                cout<<"Doctor "<<doctor<<" assigned to patient "<<name<<"."<<endl;
                return;
            }
        }
        cout<<"Patient "<<name<<" not found."<<endl;
    }
    void searchPatient(){
        string name;
        cout<<"Enter patient name to search: ";
        cin>>name;
        for(auto &p : patients){
            if(p.name == name){
                cout<<"Patient found: "<<p.name<<", Age: "<<p.age<<", Doctor: "<<p.doctor<<endl;
                return;
            }
        }
        cout<<"Patient "<<name<<" not found."<<endl;
    }
    void displayAllPatients(){
        cout<<"=== All Patients ==="<<endl;
        for(auto &p : patients){
            cout<<"Name: "<<p.name<<", Age: "<<p.age<<", Doctor: "<<p.doctor<<endl;
        }
    }

void display(){
    int choice;
 do
 {
   cout<<"=== Hospital System ==="<<endl;
   cout<<"1. Add Patient"<<endl;
   cout<<"2. Assign Doctor"<<endl;
   cout<<"3.Search Patient"<<endl;
   cout<<"4. Display All Patient"<<endl;
   cout<<"5. Exit"<<endl;
   cout<<"Enter your choice: ";
   cin>>choice;
switch(choice){
case 1 :
   addPatient();
    break;
case 2 :
  assignDoctor();
    break;
case 3 :
    searchPatient();
    break;
case 4 :
   displayAllPatients();
    break;
case 5 :
    cout<<"Goodbye!"<<endl;
    break;
default :
    cout<<"Invalid choice. Please try again."<<endl;
}

}while (choice!=5);
}};
int main(){
hospital h;
h.display();
    return 0;
}