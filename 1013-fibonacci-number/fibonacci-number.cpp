class Solution {
public:
    int fact(int n){
        if(n==0) return n;
        if(n==1) return n;
        return fact(n-1)+fact(n-2);
    }
    int fib(int n) {
        return fact(n);
    }
};