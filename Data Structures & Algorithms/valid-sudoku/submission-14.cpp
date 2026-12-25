class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // i could have this combined but i think it's a bit easier this way.
        vector<vector<char>> cols(9, vector<char>(9, 0));
        vector<vector<char>> rows(9, vector<char>(9, 0));
        vector<vector<char>> tables(9, vector<char>(9, 0));

        for(int row = 0; row < 9; row++) {
            for(int col = 0; col < 9; col++) {
            // for each of the 
                char num = board[row][col] - '0' - 1;
                if(num == -3) {
                    continue;
                }
                if(cols[col][num] != 0) {
                    return false;
                } else {
                    cols[col][num] = 1;
                }
                if(rows[row][num] != 0) {
                    return false;
                } else {
                    rows[row][num] = 1;
                }
                // table number
                int table_num = 3 * (row / 3) + col / 3;
                cout << table_num << ", ";
                if(tables[table_num][num] != 0) {
                    return false;
                } else {
                    tables[table_num][num] = 1;
                }
            }
        }
        return true;
    }
};
