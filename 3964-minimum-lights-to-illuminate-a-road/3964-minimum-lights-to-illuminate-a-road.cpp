class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<vector<int>> arr;
        vector<vector<int>> fin;
        int n = lights.size();

        for (int i = 0; i < lights.size(); i++) {
            if (lights[i] > 0) {
                int st = max(0, i - lights[i]);
                int ed = min(n - 1, i + lights[i]);
                arr.push_back({st, ed});
            }
        }

        sort(arr.begin(), arr.end());

        if (arr.size() == 0) {
            return (n + 2) / 3;
        }

        int start = arr[0][0];
        int end = arr[0][1];

        for (int i = 1; i < arr.size(); i++) {
            if (arr[i][0] <= end) {
                end = max(end, arr[i][1]);
            } else {
                fin.push_back({start, end});
                start = arr[i][0];
                end = arr[i][1];
            }
        }

        fin.push_back({start, end});

        int cnt = (fin[0][0] + 2) / 3;

        for (int i = 1; i < fin.size(); i++) {
            int diff = fin[i][0] - fin[i - 1][1] - 1;
            cnt += (diff + 2) / 3;
        }

        cnt += (n - 1 - fin.back()[1] + 2) / 3;

        return cnt;
    }
};