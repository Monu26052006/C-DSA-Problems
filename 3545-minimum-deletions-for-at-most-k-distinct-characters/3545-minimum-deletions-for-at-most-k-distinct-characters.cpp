class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> m;

        for (char ch : s)
            m[ch]++;

        if (m.size() <= k)
            return 0;

        priority_queue<int, vector<int>, greater<int>> pq;

        for (auto [ch, freq] : m) {

            if (pq.size() == k) {
                if (freq > pq.top()) {
                    pq.pop();
                    pq.push(freq);
                }
            } else {
                pq.push(freq);
            }
        }

        int keep = 0;

        while (!pq.empty()) {
            keep += pq.top();
            pq.pop();
        }

        return s.size() - keep;
    }
};