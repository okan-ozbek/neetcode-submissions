class Solution {
public:
    int maxNumberOfBalloons(string text) {
        int freq[26]{};
        for (auto& c : text) {
            freq[c - 'a']++;
        }

        return std::min({
            freq['b' - 'a'],
            freq['a' - 'a'],
            freq['l' - 'a'] / 2,
            freq['o' - 'a'] / 2,
            freq['n' - 'a'],
        });
    }
};