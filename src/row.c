#include "sudoku.h"

int checkRows(Square ***squares, Box **boxes)
{
    int i,j,k;

    int sum[9] = {0};
    int place[9] = {0};

    for(i = 0; i < 9; i++)
    {
        for (j = 0; j < 9; j++)
        {
            place[j] = 0;
            sum[j] = 0;
        }

        for(j = 0; j < 9; j++){
            if(squares[i][j]->number != 0)
            {
                continue;
            }

            for(k = 0; k < 9; k++)
            {
                if(squares[i][j]->possible[k] == 0)
                {
                    sum[k]++;
                    place[k] = j;
                }
            }

        }

        for(k = 0; k < 9; k++)
        {
            if(sum[k] == 1)
            {
                squares[i][place[k]]->number = k + 1;
                squares[i][place[k]]->solvable = 0;
                UNSOLVED--;

                updateSudoku(squares,i,place[k]);
                updateBoxes(squares, i , place[k]);

                return 1;
            }
        }
    }

    return 0;
}