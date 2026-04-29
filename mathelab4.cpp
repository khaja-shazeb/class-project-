#include <iostream> 
#include <vector> 
#include <set> 
using namespace std; 
 
// Function to perform union of two sets 
vector<int> unionSets(vector<int>& set1, vector<int>& set2) { 
    set<int> resultSet; // Using a set to store unique elements 
 
    // Insert elements from the first set 
    for (int num : set1) { 
        resultSet.insert(num); 
    }  
 
 
    // Insert elements from the second set 
    for (int num : set2) { 
        resultSet.insert(num); 
    } 
 
    // Convert set to vector 
    vector<int> resultVector(resultSet.begin(), resultSet.end()); 
    return resultVector; 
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
 
 
    // Performing union operation 
    vector<int> unionResult = unionSets(set1, set2); 
 
    // Displaying the result 
    cout << "\nUnion of Sets: "; 
    for (int num : unionResult) { 
        cout << num << " "; 
    } 
    cout << endl; 
 
    return 0; 
} 