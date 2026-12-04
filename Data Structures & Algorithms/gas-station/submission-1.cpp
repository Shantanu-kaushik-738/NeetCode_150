class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int g = 0, c = 0;
        int gn = 0, ans = 0;

        for (int i = 0; i < ssize(gas); i++) {
            g += gas[i], c += cost[i];
            gn += gas[i] - cost[i];
            if (gn < 0) {
                gn = 0;
                ans = i + 1;
            }
        }
        return (g < c) ? -1 : ans;
    }
};
