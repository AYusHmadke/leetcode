class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans(101,0);
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            ans[bulbs[i]]++;
        }
        vector<int>res;
        for(int i=0;i<101;i++){
            if(ans[i]%2!=0)res.push_back(i);
        }
        return res;
    }
};