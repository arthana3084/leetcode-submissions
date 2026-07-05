class Solution {
public:
    int addDigits(int num) {
        int num1=num;
        
        int rem=0;
        while(num1>=10)
        {
            int sum=0;
            while(num1>0)
            {
                rem=num1%10;
                num1=num1/10;
                sum+=rem;
            }
            num1=sum;
        }
        return num1;
    }
};