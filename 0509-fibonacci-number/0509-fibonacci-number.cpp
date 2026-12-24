class Solution {
public:
    int fib(int n) {
        if(n==1 || n==0) {
            return n;
        }
        
        int a=0, b=1;
        int c=a+b;
        // return fib(n-1) + fib(n-2);
        for(int i=3; i<=n; i++) {
            a=b;
            b=c;

            c=a+b;
        }

        return c;
    }
};