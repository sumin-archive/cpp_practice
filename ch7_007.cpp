#include <iostream>
using namespace std;

class Matrix{
    int matrix[2][2];
public:
    Matrix(){
        matrix[0][0] = 0;
        matrix[0][1] = 0;
        matrix[1][0] = 0;
        matrix[1][1] = 0;
    }
    Matrix(int a, int b, int c, int d){
        matrix[0][0] = a;
        matrix[0][1] = b;
        matrix[1][0] = c;
        matrix[1][1] = d;
    }

    void operator >> (int *op2){
        op2[0] = matrix[0][0];
        op2[1] = matrix[0][1];
        op2[2] = matrix[1][0];
        op2[3] = matrix[1][1];
    }

    Matrix& operator << (int *op2){
        matrix[0][0] = op2[0];
        matrix[0][1] = op2[1];
        matrix[1][0] = op2[2];
        matrix[1][1] = op2[3];
        return *this;
    }

    void show(){
        cout << "Matrix = { ";
        for(int i = 0; i < 2; i++){
            for(int j = 0; j < 2; j++){
                cout << matrix[i][j] << " ";
            }
        }
        cout << "}" << endl;
    }
};
int main(){
    Matrix a(4, 3, 2, 1), b;
    int x[4], y[4] = {1, 2, 3, 4};
    a >> x;
    b << y;

    for(int i = 0; i < 4; i++) cout << x[i] << ' ';
    cout << endl;
    b.show();
}