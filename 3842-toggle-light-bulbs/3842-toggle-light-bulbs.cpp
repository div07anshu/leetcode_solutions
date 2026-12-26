class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        int n = bulbs.size();
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            int count = 0;
            while (i < n - 1 && bulbs[i] == bulbs[i + 1]) {
                count++;
                i++;
            }
            
            if (count % 2 == 0)
                ans.push_back(bulbs[i]);
        }
        return ans;
    }
};