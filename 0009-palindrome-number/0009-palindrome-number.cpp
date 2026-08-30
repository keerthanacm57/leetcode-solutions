class Solution {
public:
    bool isPalindrome(int n) {
    int dup, lastdigit, revNum=0;
    dup=n;
    while(n>0)
    {
        lastdigit = n%10;
        n=n/10;
        if(revNum>INT_MAX/10 || (revNum>INT_MAX/10 && lastdigit>7))
            {
                return 0;
            }
             if(revNum<INT_MIN/10 || (revNum<INT_MIN/10 && lastdigit<-8))
            {
                return 0;
            }
        revNum= revNum*10+lastdigit;
    }
    if(revNum==dup){
        return true;
    }
    else{
        return false;
    }
}

};