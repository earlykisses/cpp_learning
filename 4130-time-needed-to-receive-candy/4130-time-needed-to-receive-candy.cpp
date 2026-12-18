class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        long long bob= (long long)numChildren +1;
        long long full=numAdults/4;
        long long remainA=numAdults%4;
        long long childernS=full*8;
        if(bob <=childernS){
            return ((bob+7)/8-1)*5;
        }
        bob -=childernS;
        if(remainA >0){
            long long childernC=12 - remainA;
            if(bob <= childernC){
                return full*5;
            }
            bob -=childernC;
            full++;
        }
        return (full +(bob-1)/12) * 5;
    }
};