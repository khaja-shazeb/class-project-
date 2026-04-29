#include<iostream> 
using namespace std; 
 
// Recursive function to calculate Fibonacci numbers 
int fibonacci(int n) { 
    if (n == 0) // Base case 
        return 0; 
    else if (n == 1) // Base case 
        return 1; 
    else 
        return fibonacci(n - 1) + fibonacci(n - 2); // Recursive call 
} 
 
int main() { 
    int terms; 
 
 
 
    // Taking input from user 
    cout << "Enter the number of terms in Fibonacci sequence: "; 
    cin >> terms; 
 
    // Handling invalid input 
    if (terms <= 0) { 
        cout << "Please enter a positive integer." << endl; 
    } else { 
        cout << "Fibonacci Sequence: "; 
        for (int i = 0; i < terms; i++) { 
            cout << fibonacci(i) << " "; 
        } 
        cout << endl; 
    } 
 
    return 0; 
} 
