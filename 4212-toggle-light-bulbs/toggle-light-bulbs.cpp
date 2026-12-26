class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int maxi= *max_element(bulbs.begin(),bulbs.end());
        vector <int> toggle(maxi+1,0);
        for (int x : bulbs)
        {
            if(toggle[x]==0)
            {
                toggle[x]=1;
            }
            else 
            {
                toggle[x]=0;
            }
        }
        vector <int> ans;
        for(int i=0;i<=maxi;i++)
        {
            if(toggle[i]==1)
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};