class Solution {
public:
    int maxNumberOfBalloons(string text) {
        std::unordered_map<char, int> freq{};

        for (auto& c : text) {
            freq[c]++;
        }

        int res{ 10001 };
        res = std::min(res, freq['b']);
        res = std::min(res, freq['a']);
        res = std::min(res, freq['l'] / 2);
        res = std::min(res, freq['o'] / 2);
        res = std::min(res, freq['n']);

        return res;
    }
};