class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_set<string> ban(banned.begin(), banned.end());
        unordered_map<string, int> freq;

        string word = "";

        for (char c : paragraph) {
            if (isalpha(c)) {
                word += tolower(c);
            }
            else {
                if (!word.empty()) {
                    if (ban.find(word) == ban.end()) {
                        freq[word]++;
                    }
                    word = "";
                }
            }
        }

        if (!word.empty() && ban.find(word) == ban.end()) {
            freq[word]++;
        }

        string ans = "";
        int maxi = 0;

        for (auto p : freq) {
            if (p.second > maxi) {
                maxi = p.second;
                ans = p.first;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna