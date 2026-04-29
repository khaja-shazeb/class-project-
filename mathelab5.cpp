#include <iostream> 
#include <vector> 
#include <set> 
using namespace std; 
 
// Function to perform intersection of two sets 
vector<int> intersectionSets(vector<int>& set1, vector<int>& set2) { 
    set<int> setElements(set1.begin(), set1.end()); // Store first set elements in a set 
    vector<int> result; 
 
    // Check if elements of set2 exist in set1 
    for (int num : set2) { 
        if (setElements.find(num) != setElements.end()) { 
 
 
 
            result.push_back(num); // Common elements are added to result 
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
 
    // Performing intersection operation 
    vector<int> intersectionResult = intersectionSets(set1, set2); 
 
 
 
 
    // Displaying the result 
    cout << "\nIntersection of Sets: "; 
    if (intersectionResult.empty()) { 
        cout << "No common elements" << endl; 
    } else { 
        for (int num : intersectionResult) { 
            cout << num << " "; 
        } 
        cout << endl; 
    } 
 
    return 0; 
}