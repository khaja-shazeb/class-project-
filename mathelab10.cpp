#include <iostream> 
using namespace std; 
 
// Function to simulate AND Gate 
int ANDGate(int A, int B) { 
    return A & B; // Bitwise AND operation 
} 
 
// Function to simulate OR Gate 
int ORGate(int A, int B) { 
    return A | B; // Bitwise OR operation 
} 
 
// Function to simulate NOT Gate 
int NOTGate(int A) { 
    return !A; // Logical NOT operation 
 
 
} 
 
int main() { 
    // Displaying AND Gate Truth Table 
    cout << "AND Gate Truth Table" << endl; 
    cout << "A B | Output" << endl; 
    cout << "-----------" << endl; 
    for (int A = 0; A <= 1; A++) { 
        for (int B = 0; B <= 1; B++) { 
            cout << A << " " << B << " | " << ANDGate(A, B) << endl; 
        } 
    } 
     
    cout << endl; 
 
    // Displaying OR Gate Truth Table 
    cout << "OR Gate Truth Table" << endl; 
    cout << "A B | Output" << endl; 
    cout << "-----------" << endl; 
    for (int A = 0; A <= 1; A++) { 
        for (int B = 0; B <= 1; B++) { 
            cout << A << " " << B << " | " << ORGate(A, B) << endl; 
        } 
    } 
 
    cout << endl; 
 
    // Displaying NOT Gate Truth Table 
    cout << "NOT Gate Truth Table" << endl; 
    cout << "A | Output" << endl; 
    cout << "---------" << endl; 
    for (int A = 0; A <= 1; A++) { 

 
 
        cout << A << " | " << NOTGate(A) << endl; 
    } 
 
    return 0; 
}