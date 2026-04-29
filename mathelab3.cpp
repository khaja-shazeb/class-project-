#include<iostream> 
using namespace std; 
 
// Recursive function to calculate GCD (Euclidean 2. Algorithm) 
int gcd(int a, int b) { 
    if (b == 0) 
        return a;  // Base case 
    else 
        return gcd(b, a % b);  // Recursive call 
} 
 
int main() { 
    int num1, num2; 
 
 
    // Taking input from user 
    cout << "Enter first number: "; 
    cin >> num1; 
    cout << "Enter second number: "; 
    cin >> num2; 
 
    // Handling negative input by converting to positive 
    num1 = abs(num1); 
    num2 = abs(num2); 
 
    // Calling the recursive function 
    int result = gcd(num1, num2); 
 
    // Displaying the result 
    cout << "GCD of " << num1 << " and " << num2 << " is: " << result << endl; 
 
    return 0; 
}