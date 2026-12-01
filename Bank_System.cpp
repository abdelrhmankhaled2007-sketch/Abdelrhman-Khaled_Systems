#include <iostream>
#include<algorithm>
#include<string>
#include<bits/stdc++.h>
using namespace std;
class Banksystem{
private:
    double balance;
public:
    Banksystem(){
        balance=0;
    }
    double getBalance(){
        return balance;
    }
void deposit(){
    double amount;
    cout<<"Enter amount to deposit: ";
    cin>>amount;
    if(amount>0){
        balance+=amount;
        cout<<"Deposited: "<<amount<<"EGP"<<"New balance:"<<balance<<"EGP"<<endl;
    }else{
        cout<<"Invalid deposit amount."<<endl;
    }}
void withdraw(){
    double amount;
    cout<<"Enter amount to withdraw: ";
    cin>>amount;
    if(amount>0 && amount<=balance){
        balance-=amount;
        cout<<"Withdrawn: "<<amount<<"EGP"<<"New balance:"<<balance<<"EGP"<<endl;
    }else{
        cout<<"Error: insufficient funds. Current balance: "<<balance<<"EGP"<<endl;
    }}
void checkBalance(){
    cout<<"Current Balance: "<<balance<<"EGP"<<endl;}
void display(){
   
int option;

do{ 
    cout<<"====Welcome to the Bank System===="<<endl;
    cout<<"1. Deposit Money"<<endl;
    cout<<"2. Withdraw Money"<<endl;
    cout<<"3. Check Balance"<<endl;
    cout<<"4. Exit"<<endl;
    cout<<"Please select an option: ";
    cin>>option;
    switch(option){
case 1:
   deposit();
    break;
case 2:
    withdraw();
    break;
case 3:
    checkBalance();
    break;  
case 4:
    cout<<"Thank you for using the Bank System. Goodbye!"<<endl;
    break;
default:
    cout<<"Invalid option. Please try again."<<endl;
    }

}while(option!=4);
}
};

int main ( ){
Banksystem bank;
bank.display();
    return 0 ;
}