class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int FiveCnt = 0;
        int TenCnt = 0;
        for(int& b : bills){
            if(b == 5){
                FiveCnt++;
            }else if(b == 10){
                if(!FiveCnt)return false;
                FiveCnt--;
                TenCnt++;
            }else{
                if(!FiveCnt)return false;
                FiveCnt--;
                if(TenCnt)TenCnt--;
                else if(FiveCnt >= 2)FiveCnt -= 2;
                else return false;                
            }
        }
        return true;
    }
};