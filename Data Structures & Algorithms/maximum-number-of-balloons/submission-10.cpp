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



        int res{ 10001 };
        res = std::min(res, freq['b'] / reqs['b']);
        res = std::min(res, freq['a'] / reqs['a']);
        res = std::min(res, freq['l'] / reqs['l']);
        res = std::min(res, freq['o'] / reqs['o']);
        res = std::min(res, freq['n'] / reqs['n']);

        // for (auto& [key, value] : reqs) {
        //     if (!freq.contains(key)) {
        //         return 0;
        //     }

        //     int num{ freq[key] / reqs[key] };
        //     if (num < res) {
        //         res = num;
        //     }
        // }

        return res;
    }
};