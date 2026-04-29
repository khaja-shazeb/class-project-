#include <iostream> 
using namespace std; 
 
int main() { 
    bool A, B; 
 
    // Taking input from user 
    cout << "Enter first boolean value (0 for false, 1 for true): "; 
    cin >> A; 
    cout << "Enter second boolean value (0 for false, 1 for true): "; 
    cin >> B; 
 
    // Applying logical operators 
    cout << "\nLogical Operator Results:" << endl; 
    cout << "A && B (AND) = " << (A && B) << endl; 
    cout << "A || B (OR)  = " << (A || B) << endl; 
 
 
 
    cout << "!A (NOT A)   = " << (!A) << endl; 
    cout << "!B (NOT B)   = " << (!B) << endl; 
 
    return 0; 
} 