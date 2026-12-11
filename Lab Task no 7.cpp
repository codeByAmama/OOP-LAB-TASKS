// Program no 1
#include<iostream>
#include<string>
using namespace std;
class Vehicle{
private:
    int vehicleID;
    string brandName;
    double rentalPricePerDay;
public:
    Vehicle(){
        vehicleID=0;
        brandName="Unknown";
        rentalPricePerDay=0;
    }
    Vehicle(int id, string brand, double price){
        vehicleID=id;
        brandName=brand;
        rentalPricePerDay=price;
    }
    Vehicle(int id, string brand){
        vehicleID=id;
        brandName=brand;
        rentalPricePerDay=3000;
    }
    double calculateCharges(int days) const{
        return days*rentalPricePerDay;
    }

    double calculateCharges(int days, double services) const{
        return(days*rentalPricePerDay)+services;
    }
    double calculateCharges(int days, double services, double discount) const{
        double total=(days*rentalPricePerDay)+services;
        return total-(total * discount / 100);
    }
    virtual double calculateRent(int days) const{
        return days*rentalPricePerDay;
    }
    Vehicle(const Vehicle &v){
        vehicleID=v.vehicleID;
        brandName=v.brandName;
        rentalPricePerDay=v.rentalPricePerDay;
    }
    bool operator==(const Vehicle &v) const{
        return rentalPricePerDay==v.rentalPricePerDay;
    }

    void setVehicleID(int id){
        vehicleID=id;
    }
    void setBrandName(string brand){
        brandName=brand;
    }
    void setRentalPricePerDay(double price){
        rentalPricePerDay=price;
    }
    int getVehicleID() const{
        return vehicleID;
    }
    string getBrandName() const{
        return brandName;
    }
    double getRentalPricePerDay() const{
        return rentalPricePerDay;
    }
    virtual void display() const{
        cout<<"Vehicle ID: "<<vehicleID<<endl;
        cout<<"Brand Name: "<<brandName<<endl;
        cout<<"Rental Price Per Day: "<<rentalPricePerDay<<endl;
    }
    virtual ~Vehicle(){
    	
	}
};

class Car : public Vehicle{
private:
    int seatingCapacity;
    string fuelType;

public:
    Car() {
        seatingCapacity=0;
        fuelType="Unknown";
    }
    Car(int id, string brand, double price, int capacity, string fuel): Vehicle(id, brand, price){
        seatingCapacity=capacity;
        fuelType=fuel;
    }
    void setSeatingCapacity(int capacity){
        seatingCapacity=capacity;
    }

    void setFuelType(string fuel){
        fuelType=fuel;
    }
    int getSeatingCapacity() const{
        return seatingCapacity;
    }
    string getFuelType() const{
        return fuelType;
    }
    double calculateRent(int days) const override{
        return (days*getRentalPricePerDay())+1000;
    }
    void display() const override {
        Vehicle::display();
        cout<<"Seating Capacity: "<<seatingCapacity<<endl;
        cout<<"Fuel Type: "<<fuelType<<endl;
    }
};
class Motorcycle: public Vehicle{
private:
    string engineCapacity;
    double mileage;
public:
    Motorcycle(){
        engineCapacity="Unknown";
        mileage=0;
    }
    Motorcycle(int id, string brand, double price, string engine, double mile): Vehicle(id, brand, price){
        engineCapacity=engine;
        mileage=mile;
    }
    void setEngineCapacity(string engine){
        engineCapacity=engine;
    }
    void setMileage(double mile){
        mileage=mile;
    }
    string getEngineCapacity() const{
        return engineCapacity;
    }
    double getMileage() const{
        return mileage;
    }
    double calculateRent(int days) const override{
        return days*getRentalPricePerDay();
    }
    void display() const override{
        Vehicle::display();
        cout<<"Engine Capacity: "<<engineCapacity<<endl;
        cout<<"Mileage: "<<mileage<<endl;
    }
};

class LuxuryCar: public Car{
private:
    bool gpsAvailability;
    double luxuryTax;
public:
    LuxuryCar(){
        gpsAvailability=false;
        luxuryTax=0;
    }
    LuxuryCar(int id, string brand, double price, int capacity, string fuel, bool gps, double tax): Car(id, brand, price, capacity, fuel){
        gpsAvailability=gps;
        luxuryTax=tax;
    }
    void setGPSAvailability(bool gps){
        gpsAvailability=gps;
    }
    void setLuxuryTax(double tax){
        luxuryTax=tax;
    }
    bool getGPSAvailability() const{
        return gpsAvailability;
    }

    double getLuxuryTax() const{
        return luxuryTax;
    }
    double calculateRent(int days) const{
        return Car::calculateRent(days)+luxuryTax;
    }

    void display() const{
        Car::display();
        cout<<"GPS Availability: "<<(gpsAvailability ? "Available" : "Not Available")<<endl;
        cout<<"Luxury Tax: "<<luxuryTax<<endl;
    }
};
int main(){
    Car c1(101, "Toyota", 5000, 5, "Petrol");
    Motorcycle m1(102, "Honda", 2000, "125cc", 45);
    LuxuryCar l1(103, "BMW", 15000, 5, "Hybrid", true, 5000);
    c1.display();
    cout<<"Car Rent: "<<c1.calculateRent(5)<<endl;
    cout<<endl;
	m1.display();
    cout<<"Motorcycle Rent: "<<m1.calculateRent(5)<<endl;
    cout<<endl;
	l1.display();
    cout<<"\nLuxury Car Rent: "<<l1.calculateRent(5)<<endl;
    cout<<"Charges for 5 days: "<<c1.calculateCharges(5)<<endl;
    cout<<"Charges with services: "<<c1.calculateCharges(5, 2000)<<endl;
    cout<<"Charges with services and discount: "<<c1.calculateCharges(5, 2000, 10)<<endl;
    Vehicle *ptr;
    ptr=&c1;
    cout<<"\nCar Rent: "<<ptr->calculateRent(5);
    ptr=&m1;
    cout<<"\nMotorcycle Rent: "<<ptr->calculateRent(5);
    ptr=&l1;
    cout<<"\nLuxury Car Rent: "<<ptr->calculateRent(5)<<endl;
    cout<<endl;
    Vehicle v1(104, "Suzuki", 4000);
    Vehicle v2=v1;
    v2.display();
    Vehicle v3(105, "Honda", 4000);
    if(v1==v3){
        cout<<"\nBoth vehicles have the same rental price"<<endl;
    }
    else{
        cout<<"\nVehicles have different rental prices"<<endl;
    }
    return 0;
}

// Program no 2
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
