// Exception Handling
// try, throw, catch
#include<iostream>
using namespace std;
int main(){
	int a=23;
	int b=0;

	int c;
	try{
		if(b==0){
			throw b; 
		}
		c=a/b;
	}
    catch(int x){ 
    	cout<<"b cannot be "<<x<<endl;
	}
	cout<<"Division is "<<c<<endl;
}                   

//EXample:
#include<iostream>
using namespace std;
int main(){
	int balance=5000;
	int withdrawalAmount;
	cout<<"Enter WithDrawal Amount: ";
	cin>>withdrawalAmount;
	try{
		if(withdrawalAmount>=5000){
			throw withdrawalAmount;
		}
		
	}
	catch(int bal){
		cout<<"Invaild Withdrawal Amount "<<bal<<endl;
	}
	cout<<"Current Balance is: "<<balance<<endl;
}// Exception Handling
// try, throw, catch
#include<iostream>
using namespace std;
int main(){
	int a=23;
	int b=0;

	int c;
	try{
		if(b==0){
			throw b; 
		}
		c=a/b;
	}
    catch(int x){ 
    	cout<<"b cannot be "<<x<<endl;
	}
	cout<<"Division is "<<c<<endl;
}                   
//EXample:
#include<iostream>
using namespace std;
int main(){
	int balance=5000;
	int withdrawalAmount;
	cout<<"Enter WithDrawal Amount: ";
	cin>>withdrawalAmount;
	try{
		if(withdrawalAmount>=5000){
			throw withdrawalAmount;
		}
		
	}
	catch(int bal){
		cout<<"Invaild Withdrawal Amount "<<bal<<endl;
	}
	cout<<"Current Balance is: "<<balance<<endl;
}
