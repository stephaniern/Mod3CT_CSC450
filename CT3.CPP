#include <iostream>
using namespace std;

int main() {
    // Declare variables to store user input
    int num1, num2, num3;
    
    // Declare pointers for dynamic memory allocation
    int* ptr1;
    int* ptr2;
    int* ptr3;
    
    // Allocate dynamic memory using new operator
    ptr1 = new int;
    ptr2 = new int;
    ptr3 = new int;
    
    // Get user input
    cout << "Please enter three integer values: ";
    cin >> num1 >> num2 >> num3;
    
    // Store values in dynamically allocated memory
    *ptr1 = num1;
    *ptr2 = num2;
    *ptr3 = num3;
    
    // Display the contents of variables and pointers
    cout << "\nVariable values:" << endl;
    cout << "num1 = " << num1 << endl;
    cout << "num2 = " << num2 << endl;
    cout << "num3 = " << num3 << endl;
    
    cout << "\nPointer values:" << endl;
    cout << "*ptr1 = " << *ptr1 << endl;
    cout << "*ptr2 = " << *ptr2 << endl;
    cout << "*ptr3 = " << *ptr3 << endl;
    
    cout << "\nPointer addresses:" << endl;
    cout << "ptr1 = " << ptr1 << endl;
    cout << "ptr2 = " << ptr2 << endl;
    cout << "ptr3 = " << ptr3 << endl;
    
    // Free allocated memory using delete operator
    delete ptr1;
    delete ptr2;
    delete ptr3;
    
    // Avoid dangling pointers
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;
    
    return 0;
}
