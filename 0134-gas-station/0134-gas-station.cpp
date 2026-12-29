class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int start=0,g=0,tg=0,tt=0;
        for(int i=0;i<gas.size();i++){
             tg+=gas[i];
             tt+=cost[i];
            g+=gas[i]-cost[i];
            if(g<0){
                start=i+1;
                g=0;
            }
        }
        if(tg<tt){
            return -1;
        }
        return start;
    }
};