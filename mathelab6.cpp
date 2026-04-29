#include <iostream> 
#include <vector> 
#include <set> 
using namespace std; 
 
// Function to perform symmetric difference of two sets 
vector<int> symmetricDifferenceSets(vector<int>& set1, vector<int>& set2) { 
    set<int> setA(set1.begin(), set1.end()); // Store elements of set1 
    set<int> setB(set2.begin(), set2.end()); // Store elements of set2 
    vector<int> result; 
 
    // Insert elements from set1 that are NOT in set2 
    for (int num : setA) { 
 
 
 
        if (setB.find(num) == setB.end()) { 
            result.push_back(num); 
        } 
    } 
 
    // Insert elements from set2 that are NOT in set1 
    for (int num : setB) { 
        if (setA.find(num) == setA.end()) { 
            result.push_back(num); 
        } 
    } 
 
    return result; 
} 
 
int main() { 
    int n1, n2, element; 
    vector<int> set1, set2; 
 
    // Taking input for the first set 
    cout << "Enter the number of elements in Set 1: "; 
    cin >> n1; 
    cout << "Enter elements of Set 1: "; 
    for (int i = 0; i < n1; i++) { 
        cin >> element; 
        set1.push_back(element); 
    } 
 
    // Taking input for the second set 
    cout << "Enter the number of elements in Set 2: "; 
    cin >> n2; 
    cout << "Enter elements of Set 2: "; 
 
 
    for (int i = 0; i < n2; i++) { 
        cin >> element; 
        set2.push_back(element); 
    } 
 
    // Performing symmetric difference operation 
    vector<int> symDiffResult = symmetricDifferenceSets(set1, set2); 
 
    // Displaying the result 
    cout << "\nSymmetric Difference of Sets: "; 
    if (symDiffResult.empty()) { 
        cout << "No unique elements, sets are identical." << endl; 
    } else { 
        for (int num : symDiffResult) { 
            cout << num << " "; 
        } 
        cout << endl; 
    } 
 
    return 0; 
}