class Solution {
public:
    int uniquePathsIII(vector<vector<int>>& grid) {
        int R=grid.size(),C=grid[0].size();
        int freecells=0,destR,destC;
        queue<tuple<int,int,int>>q;
        int paths=0;
        auto cellid=[&](int r, int c){
            return r*C+c;
        };
        for(int r=0;r<R;r++){
            for(int c=0;c<C;c++){
                int cv=grid[r][c];
                if(cv==-1){
                    continue;
                }
                if(cv==1){
                    q.push(make_tuple(r,c,(1<<cellid(r,c))));
                }else if (cv == 2)
                {
                    destR=r; destC=c;
                }

                freecells|=(1<<cellid(r,c));
            }
        }
        int diff[]={1,0,-1,0,1};
        while(!q.empty()){
            auto tp=q.front(); q.pop();
            int row=get<0>(tp),col=get<1>(tp),vis=get<2>(tp);
            if(row==destR && col==destC && vis==freecells){
                paths++;
                continue;
            } 

            for(int i=0;i<4;i++){
                int nr = row+diff[i];
                int nc= col+diff[i+1];
                if(nr>=0 && nr<R && nc<C && nc>=0 && grid[nr][nc]!=-1){
                    if((vis>>(cellid(nr,nc)))&1){
                        continue;
                    }  
                       int nflag=vis|(1<<cellid(nr,nc));
                       q.push(make_tuple(nr,nc,nflag));
                }
            }
        }

        return paths;

    }
};