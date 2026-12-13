class Solution {
public:
    bool subseq(string s, string t) {
        int i = 0;
        int j = 0;
        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j])
                i++;

            j++;
        }

        return i == s.size();
    }
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (s.size() > t.size())
            return false;

        if (subseq(s, t))
            return true;

        vector<int> prefix(s.size(), -1);

        int i = 0, j = 0;
        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) {
                prefix[i] = j;
                i++;
            }
            j++;
        }

        vector<int> suffix(s.size(), -1);

         i = s.size() - 1, j = t.size() - 1;
        while (i >= 0 && j >= 0) {
            if (s[i] == t[j]) {
                suffix[i] = j;
                i--;
            }
            j--;
        }

        if (s.size() == 1 || (suffix[1] != -1 && suffix[1] > 0))
            return true;

        if (prefix[n - 2] != -1 && prefix[n - 2] < m - 1)
            return true;

        for (int k = 1; k < n - 1; k++) {
            int left = prefix[k - 1];
            int right = suffix[k + 1];

            if (left != -1 && right != -1 && left + 1 < right) {
                return true;
            }
        }

        return false;
    }
};