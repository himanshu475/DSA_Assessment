#include <iostream>
#include <vector>
using namespace std;

// Function to find the missing number in an array of size n-1
int findMissingNumber(vector<int>& arr, int n) {
    // Calculate the expected sum of numbers from 1 to n using the formula n*(n+1)/2
    int expectedSum = n * (n + 1) / 2;

    // Calculate the actual sum of all elements present in the array
    int actualSum = 0;
    for (int num : arr) {
        actualSum += num;
    }

    // The missing number is simply the difference between expected and actual sum
    return expectedSum - actualSum;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Create a vector to store n-1 elements
    vector<int> arr(n - 1);
    cout << "Enter " << n - 1 << " numbers: ";

    // Take array input from user
    for (int i = 0; i < n - 1; i++) {
        cin >> arr[i];
    }

    // Find and print the missing number
    int missing = findMissingNumber(arr, n);
    cout << "Missing number: " << missing << endl;

    return 0;
}
