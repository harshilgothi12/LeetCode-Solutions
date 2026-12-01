class Solution {
public:
    int minLength(string s) {
        stack<char> st;

        for (char c : s) {
            if (!st.empty() &&
                ((st.top() == 'A' && c == 'B') ||
                 (st.top() == 'C' && c == 'D'))) {
                st.pop();
            }
            else {
                st.push(c);
            }
        }

        return st.size();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna