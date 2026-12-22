class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0}, distinct = 0;
        for (char c : s) if (freq[c - 'a']++ == 0) distinct++;
        int remove = distinct - k;
        if (remove <= 0) return 0;

        int cnt[17] = {0};
        for (int f : freq) if (f) cnt[f]++;

        int ans = 0;
        for (int f = 1; remove > 0; f++) {
            int take = min(cnt[f], remove);
            ans += take * f;
            remove -= take;
        }
        return ans;
    }
};
