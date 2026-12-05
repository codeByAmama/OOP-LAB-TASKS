// program no 1
PROGRAM NO 1: E-Commerce and Online Delivery Management System
#include<iostream>
#include<string>
using namespace std;
class User{
	private:
	string name, email, phoneNumber;
	public:
	User(){
		name="Unknown";
		email="Unknown";
		phoneNumber="Unknown";
	}
	User(string n, string e, string p){
		name=n;
		email=e;
		phoneNumber=p;
	}
	void setName(string n){
	            name=n;	
	}
	void setEmail(string e){
	           email=e;	
	}
	void setPhone(string p){
	         phoneNumber=p;	
	}
	string getName()const{
		return name;
	}
	string getEmail()const{
		return email;
	}
	string getPhone()const{
		return phoneNumber;
	}
	virtual void display()const{
		cout<<"Name: "<<name<<endl;
		cout<<"Email: "<<email<<endl;
		cout<<"Phone Number: "<<phoneNumber<<endl;
	}
	
};
class Customer: public User{
	private:
	int customerID;
	string deliveryAddress;
	public:
	Customer(){
		customerID=0;
		deliveryAddress="Unknown";
	}	
	Customer(string n, string e, string p, int id, string address): User(n, e, p){
        customerID=id;
        deliveryAddress=address;
    }
    Customer(const Customer &c): User(c.getName(), c.getEmail(), c.getPhone()){
        customerID=c.customerID;
        deliveryAddress=c.deliveryAddress;
    }
    void setID(int id){
    	customerID=id;
	}
	void  setDelivery(string delivery){
		deliveryAddress=delivery;
	}
	int getID() const{
		return customerID;
	}
	string getDelivery() const{
		return deliveryAddress;
	}
	
    void placeOrder(string productName){
        cout<<"Product Name: "<<productName<<endl;
    }
    void placeOrder(string productName, int quantity){
        cout<<"Product Name: "<<productName<<endl;
        cout<<"Quantity: "<<quantity<<endl;
    }
           void display() const{
		User::display();
		cout<<"Customer ID: "<<customerID<<endl;
		cout<<"Delivery Address: "<<deliveryAddress<<endl;
	}	
}; 
class Employee: public User{
	private:
	int employeeId;
	float monthlySalary;
	public:
	Employee(){
	employeeId=0;
	monthlySalary=0.0;
	}
            Employee(string n, string e, string p, int id, float salary): User(n, e, p){
             employeeId=id;
             monthlySalary=salary;
            }
	void setEmployeeID(int id){
	  employeeId=id;
           }
           void setMonthlySalary(float salary){
	monthlySalary=salary;
	}
	int getEmployeeID() const{
	  return employeeId;
	}
	float getMonthlySlary() const{
	  return monthlySalary;
	}
	virtual float calculateIncome() const{
                return monthlySalary;
    }

	void display() const{
		User::display();
		cout<<"Employee ID: "<<employeeId<<endl;
		cout<<"Employee Monthly Salary: "<<monthlySalary<<endl;
		cout<<"Monthly Income: "<<calculateIncome()<<endl;
	}
};

class DeliveryRider: public Employee{
	private:
	int vehicleNumber;
	string deliveryStatus;
	public:
	DeliveryRider(){
		vehicleNumber=0;
		deliveryStatus="Pending";
	}	
DeliveryRider(string n, string e, string p, int id, float salary, int VN, string DS): Employee(n, e, p, id, salary){
        vehicleNumber=VN;
        deliveryStatus=DS;
    }
	void setVehicleNumber(int VN){
		vehicleNumber=VN;
	}
	void setDeliveryStatus(string DS){
		deliveryStatus=DS;
	}
	int getVehicleNumber() const{
		return vehicleNumber;
	}
	string getDeliveryStatus() const{
		return deliveryStatus;
	}
	float calculateIncome() const{
        return Employee::calculateIncome()+5000;
    }
    void display() const{
    	Employee::display();
    	cout<<"Vehicle Number: "<<vehicleNumber<<endl;
    	cout<<"Delivery Status: "<<deliveryStatus<<endl;
    	cout<<"Delivery Incentive 5000"<<endl;
             cout<<"Total Rider Income: "<<calculateIncome()<<endl;
	}
};
int main(){
    Customer c1("Amama", "amama@gmail.com", "03001234567", 101, "Lahore");
    c1.display();
    c1.placeOrder("Laptop");
    c1.placeOrder("Mobile", 2);
    cout<<endl;
    Customer c2=c1;
    c2.display();
    cout<<endl;
    Employee e1("Ali", "ali@gmail.com", "03001111111", 102, 50000);
    e1.display();
    cout<<endl;
    DeliveryRider r1("Ahmed", "ahmed@gmail.com", "03002222222", 103, 40000, 1234, "Delivered");
    r1.display();
    return 0;
}

// program no 2

#include<iostream>
#include<string>
using namespace std;
class Vehicle{
	private:
	int manufacturingYear;
	string vehicleRegistrationNumber, brand;
    public:
    Vehicle(){
	    manufacturingYear=0;
	    vehicleRegistrationNumber="Unknown";
	    brand="Unknown";
	}
	Vehicle(int year, string no, string b){
	    manufacturingYear=year;
	    vehicleRegistrationNumber=no;
	    brand=b;
	}
	double calculateRentalCharges(int days) const{
    return days*3000;
    }

    double calculateRentalCharges(int days, double additionalServices) const{
    return (days*3000)+additionalServices;
    }
    Vehicle(const Vehicle &v){
    manufacturingYear=v.manufacturingYear;
    vehicleRegistrationNumber=v.vehicleRegistrationNumber;
    brand=v.brand;
    }
    bool operator==(const Vehicle &v) const{
    return vehicleRegistrationNumber==v.vehicleRegistrationNumber;
    }
	void setManufacturingYear(int year){
		manufacturingYear=year;
	}
	void setvehicleRegistrationNumber(string no){
		vehicleRegistrationNumber=no;
	}
	void setBrand(string b){
		brand=b;
	}
	int getManufacturingYear() const{
		return manufacturingYear;
	}
	string getvehicleRegistrationNumber() const{
		return vehicleRegistrationNumber;
	}
	string getBrand() const{
		return brand;
	}
	void display() const{
		cout<<"Manufacturing Year: "<<manufacturingYear<<endl;
		cout<<"Vehicle Registration Number: "<<vehicleRegistrationNumber<<endl;
		cout<<"Brand: "<<brand<<endl;
	}
};

class Car: public Vehicle{
	private:
     	int seatingCapacity; 
	    string fuelType;
	public:
	Car(){
	    seatingCapacity=0;
	    fuelType="Unknown";
	}
	Car(int year, string no, string b, int capacity, string type): Vehicle(year, no, b){
	    seatingCapacity=capacity;
	    fuelType=type;
	}
	void setSeatingCapacity(int capacity){
		seatingCapacity=capacity;
	}
	void setFuelType(string type){
		fuelType=type;
	}
	int getSeatingCapacity() const{
		return seatingCapacity;
	}
	string getFuelType() const{
		return fuelType;
	}
	void display() const{
		Vehicle::display();
		cout<<"Seating Capacity: "<<seatingCapacity<<endl;
		cout<<"Fuel Type: "<<fuelType<<endl;
	}
};

class Motorcycle: public Vehicle{
	private:
	string engineCapacity;
	int mileAge;
	public:
	Motorcycle(){
	    engineCapacity="Unknown";
		mileAge=0;	
	}	
	Motorcycle(int year, string no, string b, int mile, string capacity): Vehicle(year, no, b){
	    engineCapacity=capacity;
		mileAge=mile;
	}
	void setEngineCapacity(string capacity){
		engineCapacity=capacity;
	}
	void setMileAge(int mile){
		mileAge=mile;
	}
	string getEngineCapacity()const{
		return engineCapacity;
	}
	int getmileAge() const{
		return mileAge;
	}
	void display() const{
		Vehicle::display();
		cout<<"Engine Capacity: "<<engineCapacity<<endl;
		cout<<"Mile Age: "<<mileAge<<endl;
	}
};

class GPS{
	private:
	string trackingStatus, locationInformation;
	public:
	GPS(){
	           trackingStatus="Unknown";
		locationInformation="Unknown";
	}
	GPS(string status, string info){
		trackingStatus=status;
		locationInformation=info;
	}
	void setTrackingStatus(string status){
		trackingStatus=status;
	}
	void setLocationInformation(string info){
		locationInformation=info;
	}
	string getTrackingStatus() const{
		return trackingStatus;
	}
	string getLocationInformation() const{
		return locationInformation;
	}
	void display() const{
		cout<<"Tracking Status: "<<trackingStatus<<endl;
		cout<<"Location Information: "<<locationInformation<<endl;
	}
};

class SmartCar: public Car, public GPS{
    private:
    string automaticParking, navigationFeatures;
    public:	
    SmartCar(){
    	automaticParking="Unknown";
    	navigationFeatures="Unknown";
	}
	SmartCar(int year, string no, string b, int capacity, string type, string status, string info,string parking, string navigation): Car(year, no, b, capacity, type), GPS(status, info){
		automaticParking=parking;
    	navigationFeatures=navigation;
	}
	void setAutomaticParking(string parking){
		automaticParking=parking;
	}
	void setnavigationFeatures(string navigation){
		navigationFeatures=navigation;
	}

	string getautomaticParking() const{
		return automaticParking;
	}
	string getNavigationFeatures() const{
		return navigationFeatures;
	}
	void display() const{
		Car::display();
        GPS::display();
		cout<<"Automatic Parking: "<<automaticParking<<endl;
		cout<<"Navigation Features: "<<navigationFeatures<<endl;
	}
};

int main(){
    Car c1(2024, "LEA-123", "Toyota", 5, "Petrol");
    c1.display();
    cout<<endl;
    Motorcycle m1(2023, "LEB-456", "Honda", 45, "125cc");
    m1.display();
    cout<<endl;
    SmartCar s1(2025, "LEC-789", "BMW", 5, "Hybrid", "Active",    "Lahore","Enabled", "Available");
    s1.display();
    cout<<endl;
    Vehicle v1(2024, "LED-111", "Suzuki");
    Vehicle v2=v1;
    cout<<"Rental Charges: "<<v1.calculateRentalCharges(5)<<endl;
    cout<<"Rental Charges with Services: "<<v1.calculateRentalCharges(5, 2000)<<endl;
    if(v1==v2){
        cout<<"Both Vehicles are Same"<<endl;
    }
    else{
        cout<<"Vehicles are Different"<<endl;
    }
    return 0;
}
