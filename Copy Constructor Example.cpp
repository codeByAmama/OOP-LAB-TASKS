#include<iostream>
using namespace std;
class Time{
private:
    int hours;
    int minutes;
    int seconds;
public:    	
Time(){
    hours=0;
    minutes=0;
    seconds=0;
}
Time(int h, int m,int s){
	hours=h;
	minutes=m;
	seconds=s;
}

void addTime(const Time &t1, const Time &t2, Time &result) const{
	result.seconds=t1.seconds+t2.seconds;
	result.minutes=t1.minutes+t2.minutes;
	result.hours=t1.hours+t2.hours;
	if(result.seconds>=60){
		result.seconds-=60;
		result.minutes++;
	}
	if(result.minutes>=60){
		result.minutes-=60;
		result.hours++;
	}
}
void display(){
	cout<<hours<<":"<<minutes<<":"<<seconds<<endl;
}

Time(const Time &obj){
	hours=obj.hours;
	minutes=obj.minutes;
	seconds=obj.seconds;
}
};
int main(){
	int h1, m1, s1;
	cout<<"Enter Hours for Time 1: ";
	cin>>h1;
	cout<<"Enter Minutes for Time  1: ";
	cin>>m1;
	cout<<"Enter Seconds  for Time 1: ";
	cin>>s1;
	Time t1(h1,m1,s1);
	int h2, m2, s2;
	cout<<"Enter Hours  for Time 2: ";
	cin>>h2;
	cout<<"Enter Minutes for Time  2: ";
	cin>>m2;
	cout<<"Enter Seconds for Time  2: ";
	cin>>s2;
	Time t2(h2,m2,s2);
	Time t3;
	t3.addTime(t1,t2,t3);
	t3.display();
	Time t4=t3;
	t4.display();
}
