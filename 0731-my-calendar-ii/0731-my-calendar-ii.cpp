class MyCalendarTwo {
private: 
    map<int,int> logs;
public:
    MyCalendarTwo() {
        logs.clear();
    }
    
    bool book(int startTime, int endTime) {
        logs[startTime]++; logs[endTime]--;
        int curr = 0;
        for(const auto& l: logs){
            curr += l.second;
            if(curr >= 3){
                auto it = logs.find(startTime);
                it -> second--;
                it = logs.find(endTime);
                it -> second++;
                return false;
            }
        }
        return true;
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */