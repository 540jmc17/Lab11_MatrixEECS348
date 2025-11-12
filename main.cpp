
#include "matrix.h"

int main() {


Matrix A, B; // This is where it willcreate the two matrix objects

// Next it will read in the two matrices from the input file

A.readFromFile("input.txt");
B.readFromFile("input.txt");

cout << "The Matix A:" << endl;
A.display();

cout << "The Matrix B:" << endl;
B.display();

//Now this is where we will test the operator and will overload for the addition
cout << "\nA + B (The Addition Result):" << endl;
(A + B).display();

// Now doing the same thing but for the operator for the multiplication
cout <<"\nA * B (The Multiplication Result):" << endl;
(A * B).display();

// Now this will Display the sume of the diagonals for the A
cout << "\nSum of Diagonals in A: " << A.sumOfDiagonals() << endl;

// This will be the test swapping rows
cout << "\nMatrix A after swapping rows 0 and 1:" << endl;
A.swapRows().display();

// This is where it will test where we are swapping the columns
cout << "\nMatrix A afte swapping columns 0 and 1:" << endl;
A.swapCols().display();

//Finally this will udpate the value of the matrix
cout << "\nMatrix A after updating the element (0,0) to 100" << endl;
A.updateValue().display();

return 0;

}





















