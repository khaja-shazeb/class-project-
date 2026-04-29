#include <iostream> 
using namespace std; 
 
// Function to simulate OR Gate 
int ORGate(int A, int B) { 
    return A | B; // Bitwise OR operation 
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
        // Calling the ORGate function 
        int result = ORGate(input1, input2); 
        cout << "OR Gate Output: " << result << endl; 
    } 
 
    return 0; 
} 
