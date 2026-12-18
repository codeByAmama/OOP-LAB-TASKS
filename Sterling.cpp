#include <iostream>
using namespace std;
class sterling{
private:
    long pounds;
    int shillings;
    int pence;
    // Convert sterling into decimal pounds
    double toDecimal() const{
        return pounds + shillings / 20.0+ pence / 240.0;
    }
public:
    // No-argument constructor
    sterling(){
        pounds = 0;
        shillings = 0;
        pence = 0;
    }
    // One-argument constructor
    sterling(double amount){
        long totalPence = static_cast<long>(amount * 240 + 0.5);
        pounds = totalPence / 240;
        shillings = (totalPence % 240) / 12;
        pence = totalPence % 12;
    }
    // Three-argument constructor
    sterling(long p, int s, int pe){
        long totalPence = p * 240 + s * 12 + pe;
        pounds = totalPence / 240;
        shillings = (totalPence % 240) / 12;
        pence = totalPence % 12;
    }
    void getSterling(){
        cout << "Enter pounds: ";
        cin >> pounds;
        cout << "Enter shillings: ";
        cin >> shillings;
        cout << "Enter pence: ";
        cin >> pence;
        long totalPence = pounds * 240 + shillings * 12 + pence;
        pounds = totalPence / 240;
        shillings = (totalPence % 240) / 12;
        pence = totalPence % 12;
    }
    void putSterling() const{
        cout << "\x9C" << pounds << "."<< shillings << "." << pence;
    }
    // Addition
    sterling operator+(sterling s) const{
        return sterling(toDecimal() + s.toDecimal());
    }

    // Subtraction
    sterling operator-(sterling s) const{
        return sterling(toDecimal() - s.toDecimal());
    }
    // Multiplication
    sterling operator*(double num) const{
        return sterling(toDecimal() * num);
    }
    // Division: sterling / sterling
    double operator/(sterling s) const{
        if (s.toDecimal() == 0){
            cout << "Division by zero!";
            exit(1);
        }
        return toDecimal() / s.toDecimal();
    }
    // Division: sterling / double
    sterling operator/(double num) const{
        if (num == 0){
            cout << "Division by zero!";
            exit(1);
        }
        return sterling(toDecimal() / num);
    }
    // Conversion operator
    operator double() const{
        return toDecimal();
    }
};
int main()
{
    sterling s1, s2, s3;
    cout << "Enter first sterling amount:\n";
    s1.getSterling();
    cout << "\nEnter second sterling amount:\n";
    s2.getSterling();
    s3 = s1 + s2;
    cout << "\nAddition: ";
    s3.putSterling();
    s3 = s1 - s2;
    cout << "\nSubtraction: ";
    s3.putSterling();
    s3 = s1 * 2.0;
    cout << "\nMultiplication by 2: ";
    s3.putSterling();
    cout << "\nDivision of first by second: "<< (s1 / s2);
    s3 = s1 / 2.0;
    cout << "\nDivision by 2: ";
    s3.putSterling();
    double decimal = s1;
    cout << "\nFirst amount in decimal pounds: "<< decimal << endl;
    return 0;
}
