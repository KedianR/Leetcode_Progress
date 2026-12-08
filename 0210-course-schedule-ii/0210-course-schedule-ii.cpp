class Solution {
public:
    vector<int> findOrder(int num, vector<vector<int>>& p) {
        
        vector<int> arr[num];
        vector<int> indlist(num,0);
        int count = 0;
        vector<int> ans;

        for(int i=0;i<p.size();i++){
            arr[p[i][0]].push_back(p[i][1]);

            indlist[p[i][1]]++;
        }

        queue<int> q;

        for(int i=0;i<num;i++){
            if(indlist[i]==0){
                q.push(i);
            }
        }

        while(!q.empty()){

            int x = q.front();
            q.pop();
            ans.push_back(x);

            for(int i=0;i<arr[x].size();i++){
                indlist[arr[x][i]]--;
                if(indlist[arr[x][i]]==0){
                    q.push(arr[x][i]);
                }
            }

        }
        reverse(ans.begin(),ans.end());
        if(ans.size()==num){
            return ans;
        }

        return {};
        



        
    }
};