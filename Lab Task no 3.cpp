// PROGRAM NO 1
#include<iostream>
#include<string>
using namespace std;
class Product{
private:
    int productID;
    string productName;
    double price;
public:
    void setData(int id, string name){
        productID=id;
        productName=name;
        price=0;
    }
    void setData(int id, string name, double p){
        productID=id;
        productName=name;
        price=p;
    }
    void display(){
        cout<<"\nProduct ID: "<<productID<<endl;
        cout<<"Product Name: "<<productName<<endl;
        cout<<"Price: "<<price<<endl;
    }
};
int main(){
    int n;
    cout<<"Enter number of products: ";
    cin>>n;
    for (int i=1; i<=n; i++){
        Product product;
        int id;
        string name;
        double price;
        char choice;
        cout<<"\nEnter data for Product "<<i<<":"<<endl;
        cout<<"Enter Product ID: ";
        cin>>id;
        cout<<"Enter Product Name: ";
        cin>>name;
        cout<<"Do you want to enter price? (Y/N): ";
        cin>>choice;
        if(choice=='Y'||choice=='y'){
            cout<<"Enter Product Price: ";
            cin>>price;
            product.setData(id, name, price);
        }
        else{
            product.setData(id, name);
        }
        cout<<"\nProduct "<<i<<" Information:";
        product.display();
    }
    return 0;
}
 
// PROGRAM NO 2
#include<iostream>
#include<string>
using namespace std;
class BankAccount{
private:
    int accountNumber;
    string accountHolder, accountType;
    float balance;
public:
    // Default Constructor
    BankAccount(){
        accountNumber=0;
        accountHolder="Unknown";
        accountType="Savings";
        balance=0;
        cout<<"Default Constructor Called"<<endl;
    }
    // Parameterized Constructor
    BankAccount(int no, string name, string type, float bal){
        accountNumber=no;
        accountHolder=name;
        accountType=type;
        balance=bal;
        cout<<"Parameterized Constructor Called"<<endl;
    }
    // Overloaded Constructor
    BankAccount(int no, string name){
        accountNumber=no;
        accountHolder=name;
        accountType="Savings";
        balance=0;
        cout<<"Overloaded Constructor Called"<<endl;
    }
    // Member Function For Deposit
    void deposit(float amount){
        balance=balance+amount;
        cout<<"Amount Deposited Successfully"<<endl;
    }
    // Member Function For Withdraw
    void withDraw(float amount){
        if(amount<=balance){
            balance=balance-amount;
            cout<<"Amount Withdrawn Successfully"<<endl;
        }
        else{
            cout<<"Insufficient Balance"<<endl;
        }
    }
    // Member Function For Display Account Information
    void displayAccount(){
        cout<<"Account Number: "<<accountNumber<<endl;
        cout<<"Account Holder: "<<accountHolder<<endl;
        cout<<"Account Type: "<<accountType<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
    // Destructor
    ~BankAccount(){
        cout<<"Bank Account Object Destroyed"<<endl;
    }
};
int main(){
    BankAccount account1;
    BankAccount account2(1001, "Sara");
    BankAccount account3(1002, "Ali", "Current", 50000);
    cout<<"\n===== Account 1 ====="<<endl;
    account1.displayAccount();
    cout<<"\n===== Account 2 ====="<<endl;
    cout<<"\n===== Account 3 ====="<<endl;
    account3.displayAccount();
    cout<<"\n===== Deposit Operation ====="<<endl;
    account3.deposit(1000);
    cout<<"\n===== Withdraw Operation ====="<<endl;
    account3.withDraw(15000);
    cout<<"\n===== Updated Account 3 ====="<<endl;
    account3.displayAccount();
    return 0;
}

