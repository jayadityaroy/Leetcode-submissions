class MyCalendarThree {
private:
    map<int,int> logs;
public:
    MyCalendarThree() {
        logs.clear();
    }
    
    int book(int startTime, int endTime) {
        logs[startTime]++; logs[endTime]--;
        int maxi = 0, curr = 0;
        for(const auto& l: logs){
            curr += l.second;
            maxi = max(maxi, curr);
        }
        return maxi;
    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */