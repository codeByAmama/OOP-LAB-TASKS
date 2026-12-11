// Program no 1

#include<iostream>
using namespace std;
class Product{
	private:
	int	productId;
	string productName;
	float Price;
	public:
	Product(){
	productId=0;
	productName="Unknown";
	Price=0;
	}	
	Product(int id, string name){
	productId=id;
	productName=name;
	Price=0;	
	}
	Product(int id, string name, float P){
	productId=id;
	productName=name;
	Price=P;	
	}
    Product(const Product &Pro){
    productId=Pro.productId;
    productName=Pro.productName;
    Price=Pro.Price;
	}
	void setID(int id){
	productId=id;
	}
	void setName(string name){
	productName=name;
	}
    void setPrice(float P){
    Price=P;	
	}
	int getID() const{
	return productId;
	}
	string getName() const{
	return productName;
	}
    float getPrice() const{
    return Price;	
	}
    float calculatePrice(){
    return Price;
    }
    float calculatePrice(float discount){
    float discountAmount=Price*discount/100;
    return Price-discountAmount;
    }
    float calculatePrice(float discount, float tax){
    float discountAmount=Price*discount/100;
    float discountedPrice=Price-discountAmount;
    float taxAmount=discountedPrice*tax/100;
    return discountedPrice+taxAmount;
    }
    float operator+(Product &P) const{
    return Price+P.Price;
    }
	bool operator>(Product &P) const{
    return Price>P.Price;
    }
	void display() const{
		cout<<"Product ID: "<<productId<<endl;
		cout<<"Product Name: "<<productName<<endl;
		cout<<"Price: "<<Price<<endl;
	}
};
class ElectronicProduct: public Product{
	private:
	string period, brandName;
	public:
	ElectronicProduct(){
	 	period="Unknown";
	 	brandName="Unknown";
	}
	ElectronicProduct(int id, string name, float price, string PR, string BN): Product(id, name, price){
	 	period=PR;
	 	brandName=BN;
	}
	void setPeriod(string PR){
		period=PR;
	}
	void setBrandName(string BN){
		brandName=BN;
	}
	string getPeriod(){
		return period;
	}
	string getBrandName(){
	    return brandName;
	}
	void display() const{
		Product::display();
		cout<<"Warranty Period: "<<period<<endl;
		cout<<"Brand Name: "<<brandName<<endl;
	}
};

class ClothingProduct: public Product{
	private:
	int size;
	string fabricType;
	public:
	ClothingProduct(){
	size=0;
	fabricType="Unknown";
	}	
	ClothingProduct(int id, string name, float price, int s, string FT): Product(id,name,price){
	size=s;
	fabricType=FT;
	}	
	void setSize(int s){
	size=s;
	}
	void setFabricType(string FT){
	fabricType=FT;	
	}
	int getSize() const{
	return size;
	}
	string getFabricType() const{
	return fabricType;
	}
	void display() const{
		Product::display();
		cout<<"Size: "<<size<<endl;
		cout<<"Fabric Type: "<<fabricType<<endl;
	}
};
int main(){
    Product P1(101,"Laptop",100000);
    P1.display();
    cout<<"Original Price: "<<P1.calculatePrice()<<endl;
    cout<<"Price after 10% Discount: "<<P1.calculatePrice(10)<<endl;
    cout<<"Price after 10% Discount and 5% Tax: "<<P1.calculatePrice(10,5)<<endl;
    cout<<endl;
    
    Product P2(102,"Mobile",50000);
    P2.display();
    cout<<"Original Price: "<<P2.calculatePrice()<<endl;
    cout<<"Price after 10% Discount: "<<P2.calculatePrice(10)<<endl;
    cout<<"Price after 10% Discount and 5% Tax: "<<P2.calculatePrice(10,5)<<endl;
    cout<<endl;
 
    float total=P1+P2;
    cout<<"Total Price of Both Products: "<<total<<endl;
    cout<<endl;
    
    if(P1>P2){
        cout<<"Laptop is more expensive than Mobile"<<endl;
        cout<<endl;
    }
    else{
        cout<<"Mobile is more expensive or both prices are equal"<<endl;\
        cout<<endl;
    }
    
    ElectronicProduct E1(103, "LED TV", 80000, "2 Years", "Samsung");
    E1.display();
    cout<<endl;
    
    ClothingProduct C1(104, "Shirt", 3000, 40, "Cotton");
    C1.display();
    cout<<endl;
    
    Product P3=P1;
    P3.display();
    cout<<endl;
    return 0;
}

// Program no 2

#include<iostream>
#include<string>
using namespace std;
class Employee{
    private:
    int employeeId;
    string name;
    float basicSalary;
    public:
    Employee(){
        employeeId=0;
        name="Unknown";
        basicSalary=0;
    }
    Employee(int id, string n){
        employeeId=id;
        name=n;
        basicSalary=0;
    }
    Employee(int id, string n, float salary){
        employeeId=id;
        name=n;
        basicSalary=salary;
    }
    Employee(const Employee &E){
        employeeId=E.employeeId;
        name=E.name;
        basicSalary=E.basicSalary;
    }
    void setID(int id){
        employeeId=id;
    }
    void setName(string n){
        name=n;
    }
    void setBasicSalary(float salary){
        basicSalary=salary;
    }
    int getID() const{
        return employeeId;
    }
    string getName() const{
        return name;
    }
    float getBasicSalary() const{
        return basicSalary;
    }
    float calculateSalary(){
        return basicSalary;
    }
    float calculateSalary(float allowances){
        return basicSalary+allowances;
    }
    float calculateSalary(float allowances, float bonus){
        return basicSalary+allowances+bonus;
    }
    float operator+(const Employee &E) const{
        return basicSalary+E.basicSalary;
    }
    bool operator>(const Employee &E) const{
        return basicSalary>E.basicSalary;
    }
    void display() const{
        cout<<"Employee ID: "<<employeeId<<endl;
        cout<<"Employee Name: "<<name<<endl;
        cout<<"Basic Salary: "<<basicSalary<<endl;
    }
};

class Department{
    private:
    string departmentName;
    int departmentCode;
    public:
    Department(){
        departmentName="Unknown";
        departmentCode=0;
    }
    Department(string DN, int DC){
        departmentName=DN;
        departmentCode=DC;
    }
    void setDepartmentName(string DN){
        departmentName=DN;
    }
    void setDepartmentCode(int DC){
        departmentCode=DC;
    }
    string getDepartmentName() const{
        return departmentName;
    }
    int getDepartmentCode() const{
        return departmentCode;
    }
    void displayDepartment() const{
        cout<<"Department Name: "<<departmentName<<endl;
        cout<<"Department Code: "<<departmentCode<<endl;
    }
};

class PermanentEmployee: public Employee{
    private:
    float medicalAllowance;
    float houseRentAllowance;
    public:
    PermanentEmployee(){
        medicalAllowance=0;
        houseRentAllowance=0;
    }
    PermanentEmployee(int id, string n, float salary, float MA, float HRA): Employee(id,n,salary){
        medicalAllowance=MA;
        houseRentAllowance=HRA;
    }
    void setMedicalAllowance(float MA){
        medicalAllowance=MA;
    }
    void setHouseRentAllowance(float HRA){
        houseRentAllowance=HRA;
    }
    float getMedicalAllowance() const{
        return medicalAllowance;
    }
    float getHouseRentAllowance() const{
        return houseRentAllowance;
    }
    void display() const{
        Employee::display();
        cout<<"Medical Allowance: "<<medicalAllowance<<endl;
        cout<<"House Rent Allowance: "<<houseRentAllowance<<endl;
    }
};

class ContractEmployee: public Employee{
    private:
    int contractDuration;
    float hourlyPaymentRate;
    public:
    ContractEmployee(){
        contractDuration=0;
        hourlyPaymentRate=0;
    }
    ContractEmployee(int id, string n, float salary, int duration, float rate): Employee(id,n,salary){
        contractDuration=duration;
        hourlyPaymentRate=rate;
    } 
    void setContractDuration(int duration){
        contractDuration=duration;
    }
    void setHourlyPaymentRate(float rate){
        hourlyPaymentRate=rate;
    }
    int getContractDuration() const{
        return contractDuration;
    }
    float getHourlyPaymentRate() const{
        return hourlyPaymentRate;
    }
    void display() const{
        Employee::display();
        cout<<"Contract Duration (Hourly): "<<contractDuration<<endl;
        cout<<"Hourly Payment Rate: "<<hourlyPaymentRate<<endl;
    }
};

class Manager: public PermanentEmployee{
    private:
    int teamSize;
    float managerialBonus;
    public:
    Manager(){
        teamSize=0;
        managerialBonus=0;
    }
    Manager(int id, string n, float salary,float MA, float HRA, int TS, float MB): PermanentEmployee(id,n,salary,MA,HRA){
        teamSize=TS;
        managerialBonus=MB;
    }
    void setTeamSize(int TS){
        teamSize=TS;
    }
    void setManagerialBonus(float MB){
        managerialBonus=MB;
    }
    int getTeamSize() const{
        return teamSize;
    }
    float getManagerialBonus() const{
        return managerialBonus;
    }
    void display() const{
        PermanentEmployee::display();
        cout<<"Team Size: "<<teamSize<<endl;
        cout<<"Managerial Bonus: "<<managerialBonus<<endl;
    }
};

class SeniorManager: public Manager, public Department{
    private:
    int projectsManaged;
    public:
    SeniorManager(){
        projectsManaged=0;
    }
    SeniorManager(int id, string n, float salary, float MA, float HRA, int TS, float MB, string DN, int DC, int PM): Manager(id,n,salary,MA,HRA,TS,MB),Department(DN,DC){
        projectsManaged=PM;
    }
    void setProjectsManaged(int PM){
        projectsManaged=PM;
    }
    int getProjectsManaged() const{
        return projectsManaged;
    }
    void display() const{
        Manager::display();
        Department::displayDepartment();
        cout<<"Projects Managed: "<<projectsManaged<<endl;
    }
};

int main(){
    Employee E1(101,"Ali",80000);
    E1.display();
    cout<<"Basic Salary: "<<E1.calculateSalary()<<endl;
    cout<<"Salary with 10000 Allowances: "<<E1.calculateSalary(10000)<<endl;
    cout<<"Salary with 10000 Allowances and 5000 Bonus: "<<E1.calculateSalary(10000,5000)<<endl;
    cout<<endl;
    
    Employee E2(102,"Ahmed",60000);
    E2.display();
    cout<<"Basic Salary: "<<E2.calculateSalary()<<endl;
    cout<<"Salary with 10000 Allowances: "<<E2.calculateSalary(10000)<<endl;
    cout<<"Salary with 10000 Allowances and 5000 Bonus: "<<E2.calculateSalary(10000,5000)<<endl;
    cout<<endl;

    float total=E1+E2;
    cout<<"Total Basic Salary of Both Employees: "<<total<<endl;
    cout<<endl;
    if(E1>E2){
        cout<<"Ali has higher basic salary than Ahmed"<<endl;
        cout<<endl;
    }
    else{
        cout<<"Ahmed has higher or equal basic salary than Ali"<<endl;
        cout<<endl;
    }
   
    PermanentEmployee P1(103,"Hassan",70000,10000,15000);
    P1.display();
    cout<<"Total Salary with Allowances: "<<P1.calculateSalary(P1.getMedicalAllowance()+P1.getHouseRentAllowance())<<endl;
    cout<<endl;
    
	ContractEmployee C1(104,"Usman",0,160,500);
    C1.display();
    cout<<"Total Contract Salary: "<<C1.getContractDuration()*C1.getHourlyPaymentRate()<<endl;
    cout<<endl;
    
	Manager M1(105, "Bilal", 100000, 12000, 18000, 10, 20000);
    M1.display();
    cout<<"Total Manager Salary: "<<M1.calculateSalary(M1.getMedicalAllowance()+M1.getHouseRentAllowance(),M1.getManagerialBonus())<<endl;
    cout<<endl;

    SeniorManager S1(106, "Zain", 150000, 15000, 25000, 20, 30000, "Software Development", 501, 5);
    S1.display();

    cout<<"Total Senior Manager Salary: "<<S1.calculateSalary(S1.getMedicalAllowance()+S1.getHouseRentAllowance(),S1.getManagerialBonus())<<endl;
    cout<<endl;
    
    Employee E3=E1;
    E3.display();
    return 0;
}
