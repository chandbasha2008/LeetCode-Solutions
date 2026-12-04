class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        int n = s1.length();
        int m = s2.length();

        if (n > m)
            return false;

        vector<int> a(26, 0);
        vector<int> b(26, 0);

        // Count characters in s1
        for (char c : s1) {
            a[c - 'a']++;
        }

        // First window of s2
        for (int i = 0; i < n; i++) {
            b[s2[i] - 'a']++;
        }

        if (a == b)
            return true;

        // Slide the window
        for (int i = n; i < m; i++) {
            
            b[s2[i] - 'a']++;
            b[s2[i - n] - 'a']--;

            if (a == b)
                return true;
        }

        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna