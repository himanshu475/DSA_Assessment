#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

// Function to find the length of the longest substring without repeating characters
int lengthOfLongestSubstring(string s) {
    int n = s.size();
    unordered_map<char, int> mp; // stores frequency of characters in the current window

    int i = 0, j = 0; // i = start of window, j = end of window
    int maxLen = 0;   // stores the maximum length found so far

    // Use two pointers to create a sliding window
    while (j < n) {
        // Include current character into the window
        mp[s[j]]++;

        // If there is a duplicate character in the window
        // move the start pointer 'i' until it's removed
        while (i < n && mp[s[j]] > 1) {
            mp[s[i]]--; // reduce the count of the starting char
            if (mp[s[i]] == 0) {
                mp.erase(s[i]); // remove it completely if its count becomes 0
            }
            i++; // shrink the window from the left
        }

        // Update the maximum length if current window is larger
        maxLen = max(maxLen, j - i + 1);

        // Move the end pointer to explore more characters
        j++;
    }

    return maxLen;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s; // Input string (no spaces)

    // Call the function and store the result
    int result = lengthOfLongestSubstring(s);

    // Print the result
    cout << "Length of the longest substring without repeating characters: " << result << endl;

    return 0;
}
