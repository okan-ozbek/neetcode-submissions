class Solution {
public:
    std::unordered_map<int, int> possibilities = {
        { 0, 0 },
        { 1, 1 },
        { 6, 6 },
        { 8, 8 },
        { 9, 9 },
    };
    
    std::unordered_map<int, int> confusing = {
        { 6, 9 },
        { 9, 6 }
    };

    bool confusingNumber(int n) {
        std::vector<int> numbers{};
        int copy{ n };
        
        while (n > 0) {
            int current = n % 10;

            n -= current;
            n /= 10;

            if (!possibilities.contains(current)) {
                return false;
            } 
            
            if (confusing.contains(current)) {
                return true;
            }
            
            numbers.push_back(current);
        }
        
        return buildAnswer(numbers) != copy;
    }

    int buildAnswer(std::vector<int> numbers) {
        int answer{};
        bool leading_zeros{ true };
        
        for (std::size_t i{}; i < numbers.size(); ++i) {
            auto& num{ numbers[i] };
            
            if (leading_zeros && num != 0) {
                leading_zeros = false;   
            }
            
            // We don't need to add leading zeros
            if (!leading_zeros && num == 0) {
                continue;
            }
            
            answer *= 10;
            answer += num;
        }
        
        return answer;
    }
};
