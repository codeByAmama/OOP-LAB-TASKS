// PROGRAM NO 1

#include<iostream>
using namespace std;
class Patient{
	private:
	string patientName, disease;
     	int patientID, age;
    	static int totalPatients;
	 const int hospitalCode;
	 public:
	Patient() : hospitalCode(2010){
	    patientName="Unknown";
	    disease="Unknown";
	    patientID=0;
	    age=0;
	    totalPatients++;
    }
	Patient(string name, string dis, int id, int a) : hospitalCode(2010){
		patientName=name;
		disease=dis;
		patientID=id;
		age=a;
		totalPatients++;
	}
	Patient(string name, int id) : hospitalCode(2010){
		patientName=name;
		patientID=id;
		disease="Unknown";
		totalPatients++;
	}
	Patient(const Patient &p): hospitalCode(p.hospitalCode){
                      patientName=p.patientName;
                      patientID=p.patientID;
                      disease=p.disease;
                      age=p.age;
                      totalPatients++;
    }
	static void tPatient(){
	    cout<<"Total Patient =  "<<totalPatients<<endl;
	}
	void patientRecord() const{
	cout<<"Hospital Code "<<hospitalCode<<endl;
	cout<<"Patient Name is: "<<patientName<<endl;
	cout<<"Patient ID is: "<<patientID<<endl;
     	cout<<"Patient Disease: "<<disease<<endl;
     	cout<<"Patient Age is: "<<age<<endl;
     	cout<<endl;
	}
    ~Patient(){
        cout<<"Object is destroyed"<<endl;
	}
};
int Patient::totalPatients=0;
int main(){
    Patient p1;
    Patient p2("Ali", "TB", 1212, 18 );
    Patient p3("Amama", 1010);
    Patient p4 = p2;
    p1.patientRecord();
    p2.patientRecord();
    p3.patientRecord();
    p4.patientRecord();
    Patient::tPatient();
}
 
// PROGRAM NO 2
#include<iostream>
using namespace std;
class Vehicle{
private:
    int vehicleID;
    string vehicleModel, customerName;
    int rentalDays;
    float rentalCharges;
    static int totalVehicles;
    const int companyCode;
public:
    Vehicle() : companyCode(2010){
        vehicleID=0;
        vehicleModel="Unknown";
        customerName="Unknown";
        rentalDays=0;
        rentalCharges=0;
        totalVehicles++;
    }
    Vehicle(int id, string model, string customer, int days, float charges) : companyCode(2010){
        vehicleID=id;
        vehicleModel=model;
        customerName=customer;
        rentalDays=days;
        rentalCharges=charges;
        totalVehicles++;
    }
    Vehicle(int id, string model) : companyCode(2010){
        vehicleID=id;
        vehicleModel=model;
        customerName="Unknown";
        rentalDays=0;
        rentalCharges=0;
        totalVehicles++;
    }
    Vehicle(const Vehicle &v) : companyCode(v.companyCode) {
        vehicleID=v.vehicleID;
        vehicleModel=v.vehicleModel;
        customerName=v.customerName;
        rentalDays=v.rentalDays;
        rentalCharges=v.rentalCharges;
        totalVehicles++;
    }
    ~Vehicle(){
        cout<<"Vehicle object is destroyed"<<endl;
    }
    static void totalVehicle(){
        cout<<"Total Vehicles = "<<totalVehicles<<endl;
    }
    void vehicleRecord() const{
        cout<<"Company Code: "<<companyCode<<endl;
        cout<<"Vehicle ID: "<<vehicleID<<endl;
        cout<<"Vehicle Model: "<<vehicleModel<<endl;
        cout<<"Customer Name: "<<customerName<<endl;
        cout<<"Rental Days: "<<rentalDays<<endl;
        cout<<"Rental Charges: "<<rentalCharges<<endl;
        cout<<endl;
    }
};
int Vehicle::totalVehicles=0;
int main(){
    Vehicle V1;
    Vehicle V2(101, "Corolla", "Ali", 5, 25000);
    Vehicle V3(102, "Civic");
    Vehicle V4(V2);
    V1.vehicleRecord();
    V2.vehicleRecord();
    V3.vehicleRecord();
    V4.vehicleRecord();
    Vehicle::totalVehicle();
    return 0;
}
