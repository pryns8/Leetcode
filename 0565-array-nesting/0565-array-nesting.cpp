class Solution {
public:

    int dfs(vector<int>& nums,int &curr,vector<bool>&visited){
        if(visited[curr]){
            return 0;
        }

        visited[curr] = true;

        return 1 + dfs(nums,nums[curr],visited);
    }

    int arrayNesting(vector<int>& nums) {
        
        int n = nums.size();
        int ans = 0;
        
        vector<bool>visited(n,false);// SC : O(N)

        for(int i=0;i<n;i++){// TC : O(N)
            if(!visited[i]){
                ans = max(ans,dfs(nums,i,visited));
            }
        }

        return ans;
    }
};