class TwoSum {
public:
    using Number = int;
    using Occurrence = int;

    TwoSum() 
    {

    }
    
    void add(int number) 
    {
        table[number]++;
    }

    bool find(int value) 
    {
        for (auto& [key, val] : table) {
            int remainder = value - key;
            
            if (table.contains(remainder)) {
                if (remainder == key && val <= 1) {
                    continue;
                }

                return true;
            }
        }

        return false;
    }

private:
    std::unordered_map<Number, Occurrence> table{};
};
