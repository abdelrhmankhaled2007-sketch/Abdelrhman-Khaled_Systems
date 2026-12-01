#include <iostream>
#include<algorithm>
#include<string>
#include<bits/stdc++.h>
using namespace std;
class Book{
private:
  string  author;
  string book;
  bool isBorrowed;
public:
    Book(string author,string book):author(author),book(book),isBorrowed(false){}
    friend class LibrarySystem;

};
class LibrarySystem{
    private:
vector<Book> books;
    public:

    void getaddbook(){
        string author, title;
        cout<<"Enter Book Author  : ";
            cin>>author;
        cout<<"Enter Book Title: ";
            cin>>title;
        books.push_back(Book(author, title));
        cout<<"Book : '"<<title<<"' added."<<endl;
    }
    void removebook(){
        cout<<"Enter Book Title to remove: ";
        string title;
        cin>>title;
            for(auto it=books.begin();it!=books.end();++it){
                if(it->book==title){
                    books.erase(it);
                    cout<<"Book :"<<title<<"deleted successfully"<<endl;
                    break;
                }}}
   
    void borrowbook(){
        cout<<"Enter Book Title to borrow: ";
        string title;
        cin>>title;
            for(auto &book:books){
                if(book.book==title){
                    if(book.isBorrowed){
                        cout<<"'"<<title<<"' Book is already borrowed."<<endl;
                        return;
                    }
                   else{ book.isBorrowed = true;
                    cout<<"'"<<title<<"' Book borrowed successfully."<<endl;
                   }return;
                }
            } cout<<"'"<<title<<"' Book not found."<<endl;
      
                  } 
                  void returnbook(){
        cout<<"Enter Book Title to return: ";
        string title;
        cin>>title;
            for(auto &book:books){
                if(book.book==title){
                    if(book.isBorrowed){
                        book.isBorrowed = false;
                        cout<<"'"<<title<<"' Book returned successfully."<<endl;
                    }else{
                        cout<<"'"<<title<<"' Book is not currently borrowed."<<endl;
                    }
                    return;
                }
            }
             cout<<"'"<<title<<"' Book not found."<<endl;
    
                  } 
                  void searchbook(){
        cout<<"Enter Book Title to search: ";
        string title;
        cin>>title;
            for(auto &book:books){
                if(book.book==title){
                    cout<<"Book found: Author: "<<book.author<<", Title: "<<book.book<<endl;
                    return;
                }
}
cout<<"'"<<title<<"' Book not found."<<endl;}
void display(){
    
int option;

do{ 
    cout<<"====Welcome to the Management System===="<<endl;
    cout<<"1. Add Book"<<endl;
    cout<<"2. Delete Book"<<endl;
    cout<<"3. Borrow Book"<<endl;
    cout<<"4. Return Book"<<endl;
    cout<<"5. search Book"<<endl;
    cout<<"6. Display All Books"<<endl;
    cout<<"7. Exit"<<endl;
    cout<<"Please select an option: ";
    cin>>option;
    switch(option){
case 1:
    getaddbook();
    break;
case 2:
    removebook();
    break;
case 3:
 borrowbook();
    break;  
case 4:
   returnbook();
    break;
case 5:
    searchbook();
    break;   
case 6:
    cout<<"List of Books:"<<endl;
    for(auto &book:books){
        cout<<"Author: "<<book.author<<", Title: "<<book.book<<endl;
    }
    break;     
case 7:
    cout<<"Exiting the program."<<endl;
    break;    
default:
    cout<<"Invalid option. Please try again."<<endl;
    }

}while(option!=7);
}
};

int main ( ){
    
    LibrarySystem std;

std.display();
    return 0 ;
}