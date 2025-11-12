
#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <vector>
#include <iomanip>
#include <fstream>
using namespace std;

// THis is where the Matrix class is defined

class Matrix {
    private:
        int N; 
        // this is where the size of the matrix or such as the number of rows/columns 
        vector<vector<int>> data; // This will produce the 2D vector that will store the matrix numbers


    public:
        // This is where we will store the constructors
        Matrix(); // default constructor 
        Matrix(int n); // This will be the constructor that sets a matrix size

        // This piece is where the funciton will read the matrix file 
        void readFromFile(string filename);

        // Now this piece of code will be the funciton that displays the matrix neatly with the aligned columns
        void display() const;

        // Thiis is where the operator will overload for the + and *
        Matrix operator+(const Matrix &other) const; // This line of code will add two matrices
        Matrix operator*(const Matrix &other) const; // This line of code will multiply the two matrices

        // Below is where the other helper functions will be defined
        int sumOfDiagonals() const; //this line of code will sum of the main and also the secondary diagonals
        Matrix swapRows(int r1 = 0, int r2 = 1) const; // This will swap the two rows
        Matrix swapCols(int c1 = 0, int c2 = 1) const; // This line of code will swap the two columns
        Matrix updateValue(int r = 0, int c = 0, int value = 100) const; // This line of code will update the element

};

#endif





































