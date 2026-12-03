class Solution {
public:
    string minWindow(string s, string t) {
        if (t.size() > s.size()) return "";

        vector<int> need(128, 0);   // counts of each char in t
        vector<int> have(128, 0);   // counts of each char in current window

        int required = 0;           // how many DISTINCT chars of t must be satisfied
        for (char c : t) {
            if (need[c] == 0) required++;
            need[c]++;
        }

        int formed = 0;             // how many distinct chars are currently satisfied
        int i = 0;                  // left edge
        int bestLen = INT_MAX, bestStart = 0;

        for (int j = 0; j < s.size(); j++) {
            // 1. Grow: add s[j]
            char c = s[j];
            have[c]++;
            if (need[c] > 0 && have[c] == need[c]) formed++;

            // 2. Shrink WHILE the window is valid
            while (formed == required) {
                // record the answer
                if (j - i + 1 < bestLen) {
                    bestLen = j - i + 1;
                    bestStart = i;
                }
                // remove s[i]
                char l = s[i];
                have[l]--;
                if (need[l] > 0 && have[l] < need[l]) formed--;
                i++;
            }
        }

        return bestLen == INT_MAX ? "" : s.substr(bestStart, bestLen);
    }
};