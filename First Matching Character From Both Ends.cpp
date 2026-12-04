class Solution {
public:
    int firstMatchingIndex(string s) {
        int limit = (s.size() + 1) / 2;
        auto fwd = s.begin();
        auto rev = s.rbegin();

        for (int i = 0; i < limit; ++i, ++fwd, ++rev) {
            if (*fwd == *rev) {
                return i;
            }
        }

        return -1;
    }
};
