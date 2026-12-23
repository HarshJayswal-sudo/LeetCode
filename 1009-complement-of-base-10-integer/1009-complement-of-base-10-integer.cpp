class Solution {
public:
    int bitwiseComplement(int n) {
        if (n == 0) return 1;
        long long binary=0;
        long long place=1;
        while(n!=0){
            int rem = n%2;
            binary += !rem * place;
            place *= 2;
            n/=2;
        }
        return binary;
    }
};