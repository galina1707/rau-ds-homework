#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

class TimeInterval {
public:
    int start;
    int end;

    TimeInterval(int s, int e) : start(s), end(e) {}

    bool operator<(const TimeInterval& other) const {
        bool over = (start < other.end) && (other.start < end);

        if (over) {
            return false;
        }
        return start < other.start;
    }
};

std::vector<TimeInterval> getNonOverlappingIntervals(const std::vector<TimeInterval>& intervals) {
    std::set<TimeInterval> uniqueInterval;

    for (const auto& interval : intervals) {
        uniqueInterval.insert(interval);
    }

    std::vector<TimeInterval> result;
    for (const auto& interval : uniqueInterval) {
        result.push_back(interval);
    }
    return result;
}

int main()
{
    std::vector<TimeInterval> intervals = { {10, 40}, {30, 70}, {70, 110}, {90, 130}, {150, 190} };
    auto result = getNonOverlappingIntervals(intervals);
    
    for (size_t i = 0; i < result.size(); i++) {
        std::cout << "(" << result[i].start << ", " << result[i].end << ") ";
    }
    std::cout << std::endl;
    return 0;
}
