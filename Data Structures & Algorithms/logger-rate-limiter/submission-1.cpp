class Logger {
public:
    using Timestamp = int;
    using Message = std::string;

    Logger() {
        
    }
    
    bool shouldPrintMessage(Timestamp timestamp, Message message) {
        if (!m_map.contains(message)) {
            m_map[message] = timestamp;
            return true;
        }

        if (timestamp < (m_map[message] + 10)) {
            return false;
        }

        if (timestamp >= (m_map[message] + 10)) {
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
