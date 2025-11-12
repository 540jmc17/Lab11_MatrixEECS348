
#include "matrix.h"

Matrix::Matrix() : N(0) {} 
// This is where we will have the Default constructor of where it starts with the size of zero

// Next we will see the Constructor where this sets the size and fills with 0's
Matrix::Matrix(int n) : N(n) {
    data = vector<vector<int>>(N, vector<int>(N, 0));
}

// This code block will read the matrix data from the file
void Matrix::readFromFile(string filename){
    ifstream file(filename); // this will open the file
    if (!file) {
        cout << "Error: THis file could not be opened :( )" << endl;
        return;
    }

    file >> N; // This is where we will have the first value which is the size of the matrix (N)
    data = vector<vector<int>>(N, vector<int>(N, 0));

    // This code block below will fill in the NxN matrix with the numbers from the file
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            file >> data[i][j];
        }
    }
}

// This is where we will display the matrix very nicely with the spacing 
void Matrix::display() const {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << setw(4) << data[i][j]; // this is where the setw(4) where it aligns the columns 

        }
        cout << endl;
    }
}

// Down below this is where it adds the two matrices together and it will be using the + operator
Matrix Matrix::operator+(const Matrix &other) const {
    Matrix result(N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            result.data[i][j] = data[i][j] + other.data[i][j];
        }
    }
    return result;
}

// This is where the multiples of the two matrices using the * operator is used
Matrix Matrix::operator*(const Matrix &other) const {
    Matrix result(N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < N; k++) {
                result.data[i][j] += data[i][k] * other.data[k][j];
            }
        }
    }
    return result;
}


// Now this is where it adds up the values for both of the diagonals on the matrix
int Matrix::sumOfDiagonals() const {
    int mainSum = 0;
    int secSum = 0;

    for (int i = 0; i < N; i++) {
        mainSum += data[i][i]; // This is where the main diagonal is
        secSum += data[i][N - 1 - i]; // This is wehre the secondary diagonal is
    }
    return mainSum + secSum;
}

// tHis is where the swaps for the two rows and returns a new matrix given that it 
// doesnt change the orginal matrix

Matrix Matrix::swapRows(int r1, int r2) const {
    Matrix result = *this; // this will a copy
    if (r1 < N && r2 < N) {
        swap(result.data[r1], result.data[r2]);
    }
    return result;
}

// This is where it will swap the two columns and that it will retun the new matrix
Matrix Matrix::swapCols(int c1, int c2) const {
    Matrix result = *this;
    if (c1 < N && c2 < N) {
        for (int i = 0; i < N; i++) {
            swap(result.data[i][c1], result.data[i][c2]);
        }
    }
    return result;
}


// Finally this is where it will update the single element and of that 
//matrix will return the newest one.

Matrix Matrix::updateValue(int r, int c, int value) const {
    Matrix result = *this;
    if (r < N && c < N) {
        result.data[r][c] = value;
    }
    return result;
}
















