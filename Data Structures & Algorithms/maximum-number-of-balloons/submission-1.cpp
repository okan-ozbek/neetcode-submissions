class Solution {
public:
    int maxNumberOfBalloons(string text) {
        std::unordered_map<char, int> reqs{
            { 'b', 1 },
            { 'a', 1 },
            { 'l', 2 },
            { 'o', 2 },
            { 'n', 1 }
        };
        std::unordered_map<char, int> freq{};

        for (auto& c : text) {
            freq[c]++;
        }

        // std::unordered_map<char, int> count{};
        int res{ 10001 };
        for (auto& [key, value] : reqs) {
            if (!freq.contains(key)) {
                return 0;
            }

            int num = freq[key] / reqs[key];
            if (num < res) {
                res = num;
            }
        }

        return res;
    }
};