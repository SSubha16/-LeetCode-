#include <vector>

class Solution {
public:
    int canCompleteCircuit(std::vector<int>& gas, std::vector<int>& cost) {
        int totalSurplus = 0;
        int currentTank = 0;
        int startIndex = 0;

        for (int i = 0; i < gas.size(); ++i) {
            int diff = gas[i] - cost[i];
            totalSurplus += diff;
            currentTank += diff;

            // If tank drops below 0, reset candidate start to the next station
            if (currentTank < 0) {
                startIndex = i + 1;
                currentTank = 0;
            }
        }

        return (totalSurplus >= 0) ? startIndex : -1;
    }
};