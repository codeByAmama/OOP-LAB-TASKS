// Program no 1
#include<iostream>
#include<string>
using namespace std;
class BankAccount{
private:
    int accountNumber;
    string accountHolder;
    double balance;
public:
    void setData(int accNo, string holder, double bal){
        accountNumber=accNo;
        accountHolder=holder;
        balance=bal;
    }
    void display(){
        cout<<"Account Number: "<<accountNumber<<endl;
        cout<<"Account Holder: "<<accountHolder<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};
int main(){
    BankAccount account1;
    account1.setData(101, "Ali", 50000);
    BankAccount account2;
    account2.setData(102, "Ahmed", 75000);
    cout<<"Account 1"<<endl;
    account1.display();
    cout<<"\nAccount 2"<<endl;
    account2.display();
    return 0;
}


We can solve this in an other way
#include<iostream>
#include<string>
using namespace std;
class BankAccount{
private:
    int accountNumber;
    string accountHolder;
    double balance;
public:
    void setData(int accNo, string holder, double bal){
        accountNumber=accNo;
        accountHolder=holder;
        balance=bal;
    }
    void display(){
        cout<<"Account Number: "<<accountNumber<<endl;
        cout<<"Account Holder: "<<accountHolder<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};
int main(){
    BankAccount account1;
    BankAccount account2;
    int accNo;
    string holder;
    double bal;
    cout<<"Enter Account 1 Number: ";
    cin>>accNo;
    cin.ignore();
    cout<<"Enter Account 1 Holder Name: ";
    getline(cin,holder);
    cout<<"Enter Account 1 Balance: ";
    cin>>bal;
    account1.setData(accNo, holder, bal);
    cout<<"\nEnter Account 2 Number: ";
    cin>>accNo;
    cin.ignore();
    cout<<"Enter Account 2 Holder Name: ";
    getline(cin,holder);
    cout<<"Enter Account 2 Balance: ";
    cin>>bal;
    account2.setData(accNo, holder, bal);
    cout<<"\nAccount 1:"<<endl;
    account1.display();
    cout<<"\nAccount 2:"<<endl;
    account2.display();
    return 0;
}

// PROGRAM NO 2
#include <iostream>
#include <string>
using namespace std;
class Student{
private:
    int studentID;
    string studentName;
    string department;
    int semester;
public:
    void setData(int id, string name, string dept, int sem){
        studentID=id;
        studentName=name;
        department=dept;
        semester=sem;
    }
    void display(){
        cout<<"\nStudent ID: "<<studentID<<endl;
        cout<<"Student Name: "<<studentName<<endl;
        cout<<"Department: "<<department<<endl;
        cout<<"Semester: "<<semester<<endl;
    }
};
int main(){
    Student student1;
    int id, semester;
    string name, department;
    cout<<"Enter Student ID: ";
    cin>>id;
    cin.ignore();
    cout<<"Enter Student Name: ";
    getline(cin,name);
    cout<<"Enter Department: ";
    cin>>department;
    cout<<"Enter Semester: ";
    cin>>semester;
    student1.setData(id, name, department, semester);
    student1.display();
    return 0;
}


