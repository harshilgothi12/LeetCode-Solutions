class Solution {
public:
    string removeDuplicateLetters(string s) {
        int freq[26] = {0};
        bool visited[26] = {false};

        stack<char> st;

        // Count frequency
        for (char c : s) {
            freq[c - 'a']++;
        }

        for (char c : s) {

            freq[c - 'a']--;

            if (visited[c - 'a']) {
                continue;
            }

            while (!st.empty() &&
                   st.top() > c &&
                   freq[st.top() - 'a'] > 0) {

                visited[st.top() - 'a'] = false;
                st.pop();
            }

            st.push(c);
            visited[c - 'a'] = true;
        }

        string ans = "";

        while (!st.empty()) {
            ans = st.top() + ans;
            st.pop();
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna