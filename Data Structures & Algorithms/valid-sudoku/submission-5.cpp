class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < board.size(); i++) {
            unordered_set<int> row_count;
            for (int j = 0; j < board.size(); j++) {
                char candidate = board[i][j];
                if (candidate != '.') {
                    if (row_count.contains(candidate)) return false;

                    row_count.insert(candidate);
                }
            }
        }

        for (int i = 0; i < board.size(); i++) {
            unordered_set<int> col_count;

            for (int j = 0; j < board.size(); j++) {
                char candidate = board[j][i];

                if (candidate != '.') {
                    if (col_count.contains(candidate)) return false;
                }

                col_count.insert(candidate);
            }
        }

        for (int box = 0; box < 9; box++) {
            unordered_set<int> box_count;

            int startRow = (box / 3) * 3;
            int startCol = (box % 3) * 3;

            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    char candidate = board[startRow + i][startCol + j];
                    if (candidate != '.') {
                        if (box_count.contains(candidate)) return false;
                    }

                    box_count.insert(candidate);
                }
            }
        }

        return true;
    }
};
