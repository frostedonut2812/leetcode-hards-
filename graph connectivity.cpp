class Solution {
public:
    class DSU{
          public:
          vector<int> parent,size;
          DSU(int n){
            parent.resize(n+1);
            size.resize(n+1,1);
            for(int i =0; i<n+1; i++){
                parent[i] = i;
            }
          }
          int find(int x){
            if(parent[x] == x ) return x;
            return parent[x] = find(parent[x]);
          }
          void Union(int x , int y){
             int ulp_x = find(x);
             int ulp_y = find(y);
             if(ulp_x == ulp_y) return;
             if(size[ulp_x] >= size[ulp_y]){
                parent[ulp_y] = ulp_x;
                size[ulp_x] += size[ulp_y];
             }
             else{
                parent[ulp_x] = ulp_y;
                size[ulp_y] += size[ulp_x];
             }
          }
    };
    vector<bool> areConnected(int n, int threshold, vector<vector<int>>& queries) {
        vector<bool> ans;
        DSU ds(n);
        int med = threshold+1;
        while(med<=n){
            for(int i =med; i<= n; i += med){
                if(i+med<=n){
                     ds.Union(i,i+med);
                } 
        }
        med++;
        }
        for(auto query: queries){
            if(ds.find(query[0]) == ds.find(query[1])){
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};
