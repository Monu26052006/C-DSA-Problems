class Solution {
public:
    int flipLights(int n, int presses) {
        if(presses == 0) return 1;
        if(presses == 1) return min(4, n+1);
        if(n <= 2) return 2*n;
        if(presses == 2) return 7;
        return 8;
        
    }
};