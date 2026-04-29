#include <iostream> 
using namespace std; 
 
int main() { 
    cout << "Truth Table for A * B + C" << endl; 
    cout << "A B C | Output (A * B + C)" << endl; 
    cout << "-------------------------" << endl; 
 
    // Loop through all combinations of A, B, and C 
    for (int A = 0; A <= 1; A++) { 
        for (int B = 0; B <= 1; B++) { 
            for (int C = 0; C <= 1; C++) { 
                int X = (A * B) + C; // Compute A * B + C 
                cout << A << " " << B << " " << C << " | " << X << endl; 
            } 
        } 
    } 
 
return 0; 
}