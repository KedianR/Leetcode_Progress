class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& p) {

        vector<int> indlist(numCourses,0);
        int count = 0;

        vector<int> arr[numCourses];

        for(int i=0;i<p.size();i++){

            arr[p[i][0]].push_back(p[i][1]);
        }
 
        for(int i = 0;i<p.size();i++){
            indlist[p[i][1]]++;
        }

        queue<int> q;

        for(int i=0;i<numCourses;i++){

            if(indlist[i]==0){
                q.push(i);
            }
        }

        while(!q.empty()){

            int x = q.front();
            q.pop();
            count++;

            for(int el : arr[x]){
                indlist[el]--;
                if(indlist[el]==0){
                    q.push(el);
                }   
            }
        }

        return count==numCourses;

       

       




    
        


        

       
    }
};