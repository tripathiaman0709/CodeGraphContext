class Solution {
public:
    int longestBalanced(vector<int>& v) {
        int n=v.size();
        //firstly doing brute force approach
        //O(n^2) approach

        int ans=0;

        for(int i=0;i<n;i++){
            unordered_set<int>odd;
            unordered_set<int>even;
            for(int j=i;j<n;j++){
                if(v[j]%2){
                    odd.insert(v[j]);
                }else{
                    even.insert(v[j]);
                }

                if(odd.size()==even.size()){
                    ans=max(ans,j-i+1);
                }
            }
        }

        return ans;
    }
};
