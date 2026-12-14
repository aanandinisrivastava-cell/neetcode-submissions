class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> m;
        for (int i = 0; i < tasks.size(); i++) {
            m[tasks[i]]++;
        }

        map<char, int> m1;
        for (auto j : m) {
            m1[j.first] = -1;
        }

        int ans = 0;
        while (m.size() != 0) {
            priority_queue<pair<int, char>, vector<pair<int, char>>> q;
            int next_ready = INT_MAX;

            for (auto j : m1) {
                if (j.second != -1) {
                    next_ready = min(next_ready, j.second + n + 1);
                }
                if (j.second == -1 || ((ans - j.second) >= (n + 1))) {
                    q.push({m[j.first], j.first});
                }
            }

            if (!q.empty()) {
                pair<int, char> meow = q.top();
                m1[meow.second] = ans;
                ans += 1;
                m[meow.second] = meow.first - 1;
                q.pop();
                if (m[meow.second] == 0) {
                    m.erase(meow.second);
                    m1.erase(meow.second);
                }
            } else if (next_ready != INT_MAX) {
                ans = max(ans + 1, next_ready);
            }
        }

        return ans;
    }
};