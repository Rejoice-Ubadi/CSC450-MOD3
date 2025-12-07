#include <iostream>
using namespace std;

int main() {
    // Step 1: Declare variables to store user input
    int a, b, c;

    // Step 2: Ask the user to enter three integers
    cout << "Enter three integer values: ";
    cin >> a >> b >> c;

    // Step 3: Create integer pointers using dynamic memory (new operator)
    int* ptrA = new int(a);
    int* ptrB = new int(b);
    int* ptrC = new int(c);

    // Step 4: Display the contents of the variables
    cout << "\nValues stored in variables:" << endl;
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;

    // Step 5: Display the contents stored in the pointers
    cout << "\nValues stored in pointers:" << endl;
    cout << "*ptrA = " << *ptrA << ", *ptrB = " << *ptrB << ", *ptrC = " << *ptrC << endl;

    // Step 6: Display the addresses stored in the pointers
    cout << "\nMemory addresses of pointers:" << endl;
    cout << "ptrA = " << ptrA << ", ptrB = " << ptrB << ", ptrC = " << ptrC << endl;

    // Step 7: Free the dynamically allocated memory using delete
    delete ptrA;
    delete ptrB;
    delete ptrC;

    return 0;
}
