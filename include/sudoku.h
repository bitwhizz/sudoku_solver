#ifndef SUDOKU_H
#define SUDOKU_H

#include <stdio.h>
#include <stdlib.h>

extern int UNSOLVED;
extern int SIZE_ROWS;
extern int SIZE_COLUMNS;

typedef struct Sudoku
{
  struct Square ***squares;
  struct Box **boxes;
}Sudoku;

typedef struct Box
{
    struct Square **squares;
    int numbers;
    int possible[9];
    int solvable;
    struct Box *next;   
}Box;

typedef struct Square
{
    int number;
    /*
      [1][1][1][1][0][1][1][1][1]
      [9][8][7][6][5][4][3][2][1]
    */
    int possible[9];
    int solvable;

    Box *box;
    int row;
    int column;
}Square;

int ** createPuzzle();

int updateSudoku(Square ***sudoku, int row, int column);

void printPuzzle(Square ***puzzle);

Sudoku* setupPuzzle(int **puzzle);

Sudoku *createSudoku(Square ***squares,Box **boxes);

int solveSquare(Square *square);

int checkPuzzle(Square ***squares,Box **boxes);

//box functions
Box **createBoxes();

int updateBoxes(Square ***sudoku, int row , int column);

int boxSingles(Square ***squares, Box **boxes);

int checkRows(Square ***squares, Box **boxes);

#endif /*SUDOKU_H*/