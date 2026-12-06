class Solution {
public:
    int climbStairs(int n) {
        
        vector<int> stairs(n+1, 0);
        stairs[0] = 1;
        stairs[1] = 1;

        // for (int i = 2; i < stairs.size(); i++){
        //     for (int j = 1; j<=2; j++){
        //         stairs[i] += stairs[i-j];
        //     }
        // }
        
        //the above can be simplified as shown

        for (int i = 2; i < stairs.size(); i++){
            stairs[i] = stairs[i-1] + stairs[i-2];
        }

        return stairs[n];


    }
};