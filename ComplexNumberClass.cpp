
#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imaginary;

public:
    // Function to input complex number
    void input() {
        cout << "Enter real part: ";
        cin >> real;

        cout << "Enter imaginary part: ";
        cin >> imaginary;
    }

    // Function to add two complex numbers
    void add(Complex c1, Complex c2) {
        real = c1.real + c2.real;
        imaginary = c1.imaginary + c2.imaginary;
    }

    // Function to subtract two complex numbers
    void subtract(Complex c1, Complex c2) {
        real = c1.real - c2.real;
        imaginary = c1.imaginary - c2.imaginary;
    }

    // Function to display result
    void display() {
        cout << real;

        if (imaginary >= 0)
            cout << " + " << imaginary << "i";
        else
            cout << " - " << -imaginary << "i";

        cout << endl;
    }
};

int main() {
    Complex c1, c2, sum, difference;

    cout << "Enter first complex number:\n";
    c1.input();

    cout << "\nEnter second complex number:\n";
    c2.input();

    sum.add(c1, c2);
    difference.subtract(c1, c2);

    cout << "\nAddition: ";
    sum.display();

    cout << "Subtraction: ";
    difference.display();

    return 0;
}
