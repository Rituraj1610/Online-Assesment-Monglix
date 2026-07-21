// Write a program: Given a string containing just the characters '(' and ')', return the length of the longest valid (well-formed) parentheses substring.
// Example 1:Input: s = "(()"Output: 2Explanation: The longest valid parentheses substring is "()".
// Example 2:Input: s = ")()())"Output: 4Explanation: The longest valid parentheses substring is "()()".
// Example 3:Input: s = ""Output: 0
// Constraints:
// 0 <= s.length <= 3 * 104
// s[i] is '(', or ')'.



#include <bits/stdc++.h>
#include <stack>
#include <string>
using namespace std;

int longestValidParentheses(string s) {
    stack<int> positions;
    positions.push(-1);

    int longest = 0;

    for (int index = 0; index < (int)s.size(); index++) {
        if (s[index] == '(') {
            positions.push(index);
        } else {
            positions.pop();

            if (positions.empty()) {
                positions.push(index);
            } else {
                int currentLength = index - positions.top();
                if (currentLength > longest) {
                    longest = currentLength;
                }
            }
        }
    }

    return longest;
}

int main() {
    string s;
    cin >> s;

    cout << longestValidParentheses(s);

    return 0;
}



// Time Complexity:--
// O(n) — each character is pushed and popped at most once.
// Space Complexity:--
// O(n) — stack stores indices.