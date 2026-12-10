class Solution {
public:
    int candyDistribution(int a, int c) {
        c=c+1;
        int time=0;
        if(a>=4){
            a=a-4;
            c=c-8;
        }
        else{
            c=c-(8+4-a);
            a=0;
            
        }
        if(c<=0) return time;
        while(c>0){
            if(a>=4){
            a=a-4;
            c=c-8;
        }
        else{
            c=c-(8+4-a);
            a=0;
            
        }
        time+=5;
        }
        return time;
    }
};