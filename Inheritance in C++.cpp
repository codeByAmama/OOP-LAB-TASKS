//#include<iostream>
//using namespace std;
//class A{
//	public:
//    void display(){
//	cout<<"Parent Class "<<endl;	
//	}
//};
//class B: public A{
//	public:
//	void display(){
//	cout<<"Child Class "<<endl;	
//	}
//};
//int main(){
//   B obj;
//   obj.display();
//   return 0;
//}

#include<iostream>
using namespace std;
class student{
	private:
	int lab9=9;
	public:
		string name="Amama";
		friend void display();
};
void display(){
	student obj;
	cout<<obj.lab9;
}
int main(){
	display();
}
