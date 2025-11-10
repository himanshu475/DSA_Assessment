#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Function to find the kth smallest element using a max heap
int kthSmallest(vector<int>& arr, int k) {
    // Max heap to store the smallest k elements
    priority_queue<int> maxHeap;

    // Traverse through all elements
    for (int num : arr) {
        maxHeap.push(num); // Push current element

        // If heap size exceeds k, remove the largest element
        if (maxHeap.size() > k)
            maxHeap.pop();
    }

    // The top of the heap is the kth smallest element
    return maxHeap.top();
}

int main() {
    int n, k;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter k: ";
    cin >> k;

    int result = kthSmallest(arr, k);
    cout << k << "th smallest element is: " << result << endl;

    return 0;
}
