#include "sudoku.h"

int UNSOLVED = 81;
int SIZE_ROWS = 9;
int SIZE_COLUMNS = 9;

int main()
{
    int **puzzle;
    Sudoku *sudoku;
    int progress = 0;

    puzzle = createPuzzle();

    sudoku = setupPuzzle(puzzle);
    
    printPuzzle(sudoku->squares);

    while (UNSOLVED > 0)
    {
        progress = checkPuzzle(sudoku->squares,sudoku->boxes);

        if(progress == 0)
        {
            printf("Failed to solve the puzzle!\n\n");
            break;
        }
    }
    
    printf("\n\n");

    printPuzzle(sudoku->squares);

    return 0;
}