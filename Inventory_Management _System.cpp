#include<iostream>
#include<string>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
class Item{
   private:
    string name;
    int quantity;
    double price;
  
    public:
    double getTotalPrice() const {
       
        return quantity * price;
    }
    Item(string name, int quantity, double price): name(name), quantity(quantity), price(price) {}
   friend class Inventory;
};
class Inventory{
    private:
    vector<Item> items;
    public:
    void addItem(){
        string name;
        int quantity;
        double price;
        cout<<"Enter item name: ";
        cin>>name;
        cout<<"Enter item quantity: ";
        cin>>quantity;
        if(quantity < 0){
            cout<<"Quantity cannot be negative!"<<endl;
            return;
        }
        cout<<"Enter item price: ";
        cin>>price;
        if(price < 0){
            cout<<"Price cannot be negative!"<<endl;
            return;
        }
        for(auto it = items.begin(); it != items.end(); ++it){
            if(it->name == name){
                cout<<"Item "<<name<<" already exists!"<<endl;
                return;
            }
        }
        items.push_back(Item(name, quantity, price));
        cout<<"Item "<<name<<" added successfully!"<<endl;
    }
    void removeItem(){
        string name;
        cout<<"Enter item name to remove: ";
        cin>>name;
        for(auto it = items.begin(); it != items.end(); ++it){
            if(it->name == name){
                items.erase(it);
                cout<<"Item "<<name<<" removed successfully!"<<endl;
                return;
            }
        }cout<<"Item "<<name<<" not found!"<<endl;
    }
    void updateQuantity(){
        string name;
        int newQuantity;
        cout<<"Enter item name to update quantity: ";
        cin>>name;
        for(auto it = items.begin(); it != items.end(); ++it){
            if(it->name == name){
                cout<<"Enter new quantity to change: ";
                cin>>newQuantity;
                 int updatedquantity =it->quantity + newQuantity;
                if(updatedquantity < 0){
                    cout<<"Quantity cannot be negative!"<<endl;
                    return;
                }
               it->quantity = updatedquantity;
                cout<<"Quantity of item "<<name<<" updated successfully!"<<endl;
                return;
            }
        }cout<<"Item "<<name<<" not found!"<<endl;
    }
void searchItem(){
        string name;
        cout<<"Enter item name to search: ";
        cin>>name;
        for(auto it = items.begin(); it != items.end(); ++it){
            if(it->name == name){
                cout<<"Item "<<name<<" found!"<<endl;
                cout<<"Name: "<<it->name<<endl;
                cout<<"Quantity: "<<it->quantity<<endl;
                cout<<"Price: "<<it->price<<" EGP"<<endl;
                cout<<"Total: "<<it->getTotalPrice()<<"EGP"<<endl;
                return;
            }
        }cout<<"Item "<<name<<" not found!"<<endl;
    }
    void displayItem(){
        if(items.empty()){
            cout<<"No items in inventory!"<<endl;
            return;
        }
        double totalStocklValue = 0;
        cout<<"=== Inventory Items ==="<<endl;
        for(auto it = items.begin(); it != items.end(); ++it){
           
           totalStocklValue+= it->getTotalPrice();
            cout<<"Name: "<<it->name<<endl;
            cout<<"Quantity: "<<it->quantity<<endl;
            cout<<"Price: "<<it->price<<" EGP"<<endl;
            cout<<"Total: "<<it->getTotalPrice()<<" EGP"<<endl;
            cout<<"------------------------"<<endl;
        }
        cout<<"Total Stock Value: "<<totalStocklValue<<" EGP"<<endl;
    } 

    void display(){
    int choice;
 do
 {
   cout<<"=== Inventory Management System ==="<<endl;
   cout<<"1. Add item"<<endl;
   cout<<"2. Remove Item"<<endl;
   cout<<"3. Update Quantity"<<endl;
   cout<<"4. Search Item"<<endl;
   cout<<"5. Display Item"<<endl;
   cout<<"6. Exit"<<endl;
   cout<<"Enter your choice: ";
   cin>>choice;
switch(choice){
case 1 :
    addItem();
    break;
case 2 :
  removeItem();
    break;
case 3 :
   updateQuantity();
    break;
case 4 :
  searchItem();
    break;
case 5 :
   displayItem();
    break;
case 6 :
    cout<<"Goodbye!"<<endl;
    break;
default :
    cout<<"Invalid choice. Please try again."<<endl;
}

}while (choice!=6);
}};
int main(){
Inventory inventory;
inventory.display();
    return 0;
}