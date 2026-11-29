class MyCalendarTwo {
private:
    vector<pair<int,int>> doubleBookings;
    vector<pair<int,int>> bookings;
    bool isOverlapping(int s1, int e1, int s2, int e2){
        return max(s1, s2) < min(e1, e2);
    }
    pair<int,int> findOverlappingRegion(int s1, int e1, int s2, int e2){
        return {max(s1, s2), min(e1, e2)};
    }
public:
    MyCalendarTwo() {
        
    }
    
    bool book(int startTime, int endTime) {
        // check for triple booking in the doubleBookings
        for(const auto& dB: doubleBookings){
            if(isOverlapping(startTime, endTime, dB.first, dB.second)){
                return false;
            }
        }
        // check for double booking
        for(const auto& b: bookings){
            if(isOverlapping(startTime, endTime, b.first, b.second)){
                doubleBookings.push_back(findOverlappingRegion(startTime, endTime, b.first, b.second));
            }
        }
        bookings.push_back({startTime, endTime});
        return true;
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */