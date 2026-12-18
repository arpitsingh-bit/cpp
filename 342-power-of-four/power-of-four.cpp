class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<1)
        {
            return 0;

        }
        for(int i = n; i!=1;i/=4)
        {
            if(i%4==1||i%4==2||i%4==3)
            {
                return 0;

            }
            
        }
        return 1;
        
    }
};