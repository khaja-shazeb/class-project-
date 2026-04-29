#include <iostream> 
using namespace std; 
 
// Function to simulate AND Gate 
int ANDGate(int A, int B) { 
    return A & B; // Bitwise AND operation 
} 
 
int main() { 
    int input1, input2; 
 
    // Taking input from user 
    cout << "Enter first input (0 or 1): "; 
    cin >> input1; 
 
 
 
    cout << "Enter second input (0 or 1): "; 
    cin >> input2; 
 
    // Validate inputs (only 0 or 1 allowed) 
    if ((input1 != 0 && input1 != 1) || (input2 != 0 && input2 != 1)) { 
        cout << "Invalid input! Please enter 0 or 1 only." << endl; 
    } else { 
        // Calling the ANDGate function 
        int result = ANDGate(input1, input2); 
        cout << "AND Gate Output: " << result << endl; 
    } 
 
    return 0; 
} 