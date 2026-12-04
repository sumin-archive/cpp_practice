#include <iostream>
using namespace std;

class Matrix{
    int matrix[2][2];
public:
    Matrix(int a = 0, int b = 0 , int c = 0, int d = 0){
        matrix[0][0] = a;
        matrix[0][1] = b;
        matrix[1][0] = c;
        matrix[1][1] = d;
    }
    Matrix operator + (Matrix op2){
        Matrix tmp;
        for(int i = 0; i < 2; i++){
            for(int j = 0; j < 2; j++){
                tmp.matrix[i][j] = matrix[i][j] + op2.matrix[i][j];
            }
        }
        return tmp;
    }

    Matrix& operator += (Matrix op2){
        for(int i = 0; i < 2; i++){
            for(int j = 0; j < 2; j++){
                matrix[i][j] = matrix[i][j] + op2.matrix[i][j];
            }
        }
        return *this;
    }

    bool operator == (Matrix op2){
        int match = 1;

        for(int i = 0; i < 2; i++){
            for(int j = 0; j < 2; j++){
                if(matrix[i][j] != op2.matrix[i][j]){
                    match = 0;
                } 
            }
        }

        return match;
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
    Matrix a(1,2,3,4), b(2,3,4,5), c;
    c = a + b;
    a += b;
    a.show(); b.show(); c.show();
    if(a == c){
        cout << "a and c are the same" << endl;
    }
}