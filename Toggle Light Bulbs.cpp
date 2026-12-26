class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> hasX=0;
        for(int b: bulbs)
            hasX[b].flip();
        
        int j=0;
        for(int i=hasX._Find_first(); i<101; i=hasX._Find_next(i))
            bulbs[j++]=i;
        bulbs.resize(j);
        return bulbs;
    }
};
