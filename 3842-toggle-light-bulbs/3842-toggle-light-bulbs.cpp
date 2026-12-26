class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for (int b:bulbs) mp[b]++;

        vector<int> res;
        for (auto&[bulb, count]:mp) {
            if (count%2==1) res.push_back(bulb);
        }
        return res;
    }
};