class Logger {
public:
    using Timestamp = int;
    using Message = std::string;

    Logger() = default;
    
    bool shouldPrintMessage(Timestamp timestamp, Message message) {
        if (!m_map.contains(message)) {
            m_map[message] = { timestamp };
            return true;
        }
        
        auto expiration{ m_map[message] + 10 };

        // if (timestamp < expiration) {
        //     return false;
        // }

        if (timestamp >= expiration) {
            m_map[message] = timestamp;
            return true;
        }

        return false;
    }   

private:
    std::unordered_map<Message, Timestamp> m_map;
};

/**
 * Your Logger object will be instantiated and called as such:
 * Logger* obj = new Logger();
 * bool param_1 = obj->shouldPrintMessage(timestamp,message);
 */
