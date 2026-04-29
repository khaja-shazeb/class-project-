#include <iostream> 
using namespace std; 
 
// Function to simulate NOT Gate 
int NOTGate(int A) { 
    return !A; // Logical NOT operation 
} 
 
int main() { 
    int input; 
 
    // Taking input from user 
    cout << "Enter input (0 or 1): "; 
    cin >> input; 
 
 
 
    // Validate input (only 0 or 1 allowed) 
    if (input != 0 && input != 1) { 
        cout << "Invalid input! Please enter 0 or 1 only." << endl; 
    } else { 
        // Calling the NOTGate function 
        int result = NOTGate(input); 
        cout << "NOT Gate Output: " << result << endl; 
    } 
 
    return 0; 
}