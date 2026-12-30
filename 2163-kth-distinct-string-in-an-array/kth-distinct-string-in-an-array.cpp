class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string s;
        int n=arr.size();
        unordered_map<string,int>mp;
        for(int i =0;i<n;i++){
           s=arr[i];
           mp[s]++;
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1)cnt++;
            if(cnt==k)return arr[i];
        }
        return "";
    }
};