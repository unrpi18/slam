#include <iostream>
#include <Eigen/Core>
#include <Eigen/Dense>


using namespace std;
using namespace Eigen;

#define MATRIX_SIZE 50
#define MATRIX_ROW 2
#define MATRIX_COL 3
int main(int argc, char **argv) {
    
    Matrix<float, MATRIX_ROW, MATRIX_COL> matrix_rowcol;
    Vector3d v_3d;
    Matrix3d matrix_33 = Matrix3d::Zero();
    Matrix<double, Dynamic, Dynamic> matrix_dynamic;
    MatrixXd matrix_x;
    
    // initialization
    matrix_rowcol << 1, 2, 3,
                     4, 5, 6;
    cout << "matrix_rowcol from 1 to 6: \n" << matrix_rowcol << endl;
    

}