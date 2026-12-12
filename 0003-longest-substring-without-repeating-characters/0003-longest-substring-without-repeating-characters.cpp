class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    set<char> c;
    int l = 0, r = 0, maxlen = 0;
    int n = s.length();

    while (r < n) {
        if (c.count(s[r])) {
            c.erase(s[l]);
            l++;
        } else {
            c.insert(s[r]);
            maxlen = max(maxlen, r - l + 1);
            r++;
        }
    }

    return maxlen;
}
};

        // vector<int> last(256, -1);

        // int left = 0;
        // int ans = 0;

        // for (int right = 0; right < s.size(); right++) {

        //     if (last[s[right]] >= left) {
        //         left = last[s[right]] + 1;
        //     }

        //     last[s[right]] = right;

        //     ans = max(ans, right - left + 1);
        // }

        // return ans;