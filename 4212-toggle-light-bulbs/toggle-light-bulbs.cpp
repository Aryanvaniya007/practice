class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool arr[101] = {};
        vector<int> ans;

        for (int x : bulbs) {
            arr[x] ^= 1;
        }

        for (int i = 1; i <= 100; i++) {
            if (arr[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};