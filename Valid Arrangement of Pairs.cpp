class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> into;  // into[b]: the starts of the pairs that end with b
        unordered_map<int, int> exits;
        for (auto& p : pairs) {
            into[p[1]].push_back(p[0]);
            ++exits[p[0]];
        }

        int last = pairs[0][1];  // anything on a cycle
        for (auto& [b, starts] : into)
            if ((int)starts.size() > exits[b]) {  // more entries than exits
                last = b;
                break;
            }

        vector<vector<int>> ans;
        vector<int> stack = {last};
        while (!stack.empty()) {
            auto& starts = into[stack.back()];
            if (!starts.empty()) {
                stack.push_back(starts.back());
                starts.pop_back();
            } else {
                int a = stack.back();
                stack.pop_back();
                if (!stack.empty())
                    ans.push_back({a, stack.back()});
            }
        }

        return ans;
    }
};
