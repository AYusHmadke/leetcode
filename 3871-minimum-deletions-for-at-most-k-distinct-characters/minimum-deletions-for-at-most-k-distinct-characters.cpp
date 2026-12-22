class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>frq(26,0);
        for(char ch:s)frq[ch-'a']++;
        vector<int>copy;
        for(int i=0;i<26;i++){
            if(frq[i]>0)copy.push_back(frq[i]);
        }
        sort(copy.begin(),copy.end());
        int n=copy.size();
        int l=max(0,n-k);
        int ans=0;
       for(int i=0;i<l;i++){
        ans+=copy[i];
       }
       return ans;
    }
};