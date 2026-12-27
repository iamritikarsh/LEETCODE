class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        set<int> ans;
        for(int i=0;i<n;i++){
            int count = 0;
            for(int j=0;j<n;j++){
                if (bulbs[i]==bulbs[j]) count++;
            }
            if(count%2==1) ans.insert(bulbs[i]);
        }
        vector<int> v;
        for(auto ele: ans) v.push_back(ele);
        return v;
        
    }
};