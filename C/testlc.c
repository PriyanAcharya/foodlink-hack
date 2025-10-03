class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        vector<int> ans;
        int row= matrix.size();
        int col = matrix[0].size();

        int count = 0;
        int total = row*col;

        int startingrow= 0;
        int stratingcol = 0;
        int endingrow = row-1;
        int endingcol = col -1;

        while(count<total){
            for(int index = startingcol; index = endingcol ; index++){
                ans.push_back(matrix[startingrow][index]);
            }
            startingrow++;

            for(int index = startingrow; index < endingrow; index++){
                ans.push_back(matrix[index][endingcol]);
            }
            endingcol--;

            for(int index = endingcol; index >= startingcol; index++){
                
            }


        }

    }
};