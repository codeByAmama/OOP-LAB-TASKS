// PROGRAM NO 1
#include<iostream>
#include<string>
using namespace std;
class Employee{
private:
    int id;
    string name;
    double salary;
public:
    void setData(int empID, string empName, double empSalary){
        id=empID;
        name=empName;
        salary=empSalary;
    }

    void display(){
        cout<<"\nEmployee ID: "<<id<<endl;
        cout<<"Employee Name: "<<name<<endl;
        cout<<"Employee Salary: "<<salary<<endl;
    }
};
int main(){
    int n;
    cout<<"Enter number of employees: ";
    cin>>n;
    for (int i = 1; i <= n; i++){
        Employee emp;
        int id;
        string name;
        double salary;
        cout<<"\nEnter data for Employee " << i << ":" << endl;
        cout<<"Enter ID: ";
        cin>>id;
        cin.ignore();
        cout<<"Enter Name: ";
        getline(cin,name);
        cout<<"Enter Salary: ";
        cin>>salary;
        emp.setData(id, name, salary);
        cout<<"\nEmployee "<<i<<" Information:";
        emp.display();
    }
    return 0;
}
 
PROGRAM NO 2
#include<iostream>
#include<string>
using namespace std;
class Book{
private:
    int bookID;
    string title;
    string author;
public:
    void setData(int id, string t, string a){
        bookID=id;
        title=t;
        author=a;
    }
    void setData(int id, string t){
        bookID=id;
        title=t;
        author="Unknown";
    }
    void display(){
        cout<<"\nBook ID: "<<bookID<<endl;
        cout<<"Title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;
    }
};
int main(){
    int n;
    cout<<"Enter number of books: ";
    cin>>n;
    for (int i=1; i<=n; i++){
        Book book;
        int id;
        string title;
        string author;
        char choice;
        cout<<"\nEnter data for Book "<<i<<":"<<endl;
        cout<<"Enter Book ID: ";
        cin>>id;
        cin.ignore();
        cout<<"Enter Book Title: ";
        getline(cin,title);
        cout<<"Do you want to enter author name? (Y/N): ";
        cin>>choice;
        if(choice=='Y'||choice=='y'){
            cout<<"Enter Author Name: ";
            getline(cin,author);
            book.setData(id, title, author);
        }
        else{
            book.setData(id, title);
        }
        cout<<"\nBook "<<i<<" Information:";
        book.display();
    }
    return 0;
}
