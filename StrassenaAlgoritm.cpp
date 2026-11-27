// StrassenaAlgoritm.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int** CreatPMatrix(int size, int n, int** A, int** B, int N);
int** CreatSMatrix(int size, int n, int** A, int** B, int N);
int** Strassena(int size, int** A, int** B);

int** Strassena(int size, int** A, int** B) {
    int n = 2;


    int** C = new int* [size];
    for (int i = 0; i < size; i++) {
        C[i] = new int[size];
    }

    int** P5 = CreatPMatrix(size, n, A, B, 5);
    int** P4 = CreatPMatrix(size, n, A, B, 4);
    int** P2 = CreatPMatrix(size, n, A, B, 2);
    int** P6 = CreatPMatrix(size, n, A, B, 6);
    int** P7 = CreatPMatrix(size, n, A, B, 7);
    int** P3 = CreatPMatrix(size, n, A, B, 3);
    int** P1 = CreatPMatrix(size, n, A, B, 1);
    //C11
    for (int i = 0; i < size / n; i++) {
        for (int j = 0; j < size / n; j++) {
            C[i][j] = P5[i][j] + P4[i][j] - P2[i][j] + P6[i][j];
        }
    }

    //C12

    for (int i = 0; i < size / n; i++) {
        for (int j = 0; j < size / n; j++) {
            C[i][size / n + j] = P1[i][j] + P2[i][j];
        }
    }
    //C21

    for (int i = 0; i < size / n; i++) {
        for (int j = 0; j < size / n; j++) {
            C[size / n + i][j] = P3[i][j] + P4[i][j];
        }
    }

    //C22

    for (int i = 0; i < size / n; i++) {
        for (int j = 0; j < size / n; j++) {
            C[size / n + i][size / n + j] = P5[i][j] + P1[i][j] - P3[i][j] - P7[i][j];
        }
    }


    for (int i = 0; i < size / n; i++) {
        delete[] P1[i];
        delete[] P2[i];
        delete[] P3[i];
        delete[] P4[i];
        delete[] P5[i];
        delete[] P6[i];
        delete[] P7[i];
    }


    return C;



}


int** CreatPMatrix(int size, int n, int** A, int** B, int N) {

    // int** P;

    int** P = new int* [size / n];
    for (int i = 0; i < size / n; i++) {
        P[i] = new int[size / n];
    }
    int** S5;
    int** S6;
    int** S4;
    int** A22;
    int** S2;
    int** B22;
    int** S7;
    int** S8;
    int** S9;
    int** S10;
    int** S3;
    int** B11;
    int** S1;
    int** A11;


    switch (N)
    {
    case 5:
        S5 = CreatSMatrix(size, n, A, B, 5);
        S6 = CreatSMatrix(size, n, A, B, 6);
        if (size / n > 1) {
            P = Strassena(size / n, S5, S6);
            return P;
        }
        else {
            P[0][0] = S5[0][0] * S6[0][0];
            for (int i = 0; i < size / n; i++) {
                delete[] S5[i];
            }
            delete[] S5;
            return P;
        }
    case 4:
        S4 = CreatSMatrix(size, n, A, B, 4);
        A22 = new int* [size / n];
        for (int i = 0; i < size / n; i++) {
            A22[i] = new int[size / n];
        }
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                A22[i][j] = A[size / n + i][size / n + j];
            }
        }
        if (size / n > 1) {
            P = Strassena(size / n, A22, S4);
            return P;
        }

        else {
            P[0][0] = A22[0][0] * S4[0][0];
            for (int i = 0; i < size / n; i++) {
                delete[] S4[i];
            }
            delete[] S4;
            for (int i = 0; i < size / n; i++) {
                delete[] A22[i];
            }
            delete[] A22;
            return P;
        }


    case 2:

        S2 = CreatSMatrix(size, n, A, B, 2);
        B22 = new int* [size / n];
        for (int i = 0; i < size / n; i++) {
            B22[i] = new int[size / n];
        }
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                B22[i][j] = B[size / n + i][size / n + j];
            }
        }
        if (size / n > 1) {
            P = Strassena(size / n, S2, B22);
            return P;
        }

        else {
            P[0][0] = B22[0][0] * S2[0][0];
            for (int i = 0; i < size / n; i++) {
                delete[] S2[i];
            }
            delete[] S2;
            for (int i = 0; i < size / n; i++) {
                delete[] B22[i];
            }
            delete[] B22;
            return P;
        }










    case 6:


        S7 = CreatSMatrix(size, n, A, B, 7);
        S8 = CreatSMatrix(size, n, A, B, 8);


        if (size / n > 1) {
            P = Strassena(size / n, S7, S8);
            return P;
        }

        else {
            P[0][0] = S7[0][0] * S8[0][0];
            for (int i = 0; i < size / n; i++) {
                delete[] S7[i];
            }
            delete[] S7;
            for (int i = 0; i < size / n; i++) {
                delete[] S8[i];
            }
            delete[] S8;
            return P;
        }







    case 7:


        S9 = CreatSMatrix(size, n, A, B, 9);
        S10 = CreatSMatrix(size, n, A, B, 10);


        if (size / n > 1) {
            P = Strassena(size / n, S9, S10);
            return P;
        }

        else {
            P[0][0] = S9[0][0] * S10[0][0];
            for (int i = 0; i < size / n; i++) {
                delete[] S9[i];
            }
            delete[] S9;
            for (int i = 0; i < size / n; i++) {
                delete[] S10[i];
            }
            delete[] S10;
            return P;
        }



    case 3:


        S3 = CreatSMatrix(size, n, A, B, 3);
        B11 = new int* [size / n];
        for (int i = 0; i < size / n; i++) {
            B11[i] = new int[size / n];
        }
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                B11[i][j] = B[i][j];
            }
        }


        if (size / n > 1) {
            P = Strassena(size / n, S3, B11);
            return P;
        }

        else {
            P[0][0] = S3[0][0] * B11[0][0];
            for (int i = 0; i < size / n; i++) {
                delete[] S3[i];
            }
            delete[] S3;
            for (int i = 0; i < size / n; i++) {
                delete[] B11[i];
            }
            delete[] B11;
            return P;
        }


    case 1:

        S1 = CreatSMatrix(size, n, A, B, 1);
        A11 = new int* [size / n];
        for (int i = 0; i < size / n; i++) {
            A11[i] = new int[size / n];
        }
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                A11[i][j] = A[i][j];
            }
        }


        if (size / n > 1) {
            P = Strassena(size / n, A11, S1);
            return P;
        }

        else {
            P[0][0] = A11[0][0] * S1[0][0];
            for (int i = 0; i < size / n; i++) {
                delete[] S1[i];
            }
            delete[] S1;
            for (int i = 0; i < size / n; i++) {
                delete[] A11[i];
            }
            delete[] A11;
            return P;
        }





    }


}


int** CreatSMatrix(int size, int n, int** A, int** B, int N) {

    int** S = new int* [size / n];
    for (int i = 0; i < size / n; i++) {
        S[i] = new int[size / n];
    }


    switch (N)
    {
    case 5:
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = A[i][j] + A[size / n + i][size / n + j];
            }
        }
        return S;
    case 6:
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = B[i][j] + B[size / n + i][size / n + j];
            }
        }
        return S;
    case 4:

        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = -B[i][j] + B[size / n + i][j];
            }
        }
        return S;


    case 2:

        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = A[i][j] + A[i][size / n + j];
            }
        }

        return S;

    case 7:

        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = A[i][size / n + j] - A[size / n + i][size / n + j];
            }
        }
        return S;

    case 8:

        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = B[size / n + i][j] + B[size / n + i][size / n + j];
            }
        }
        return S;

    case 9:
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = A[i][j] - A[size / n + i][j];
            }
        }
        return S;

    case 10:
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = B[i][j] + B[i][j + size / n];
            }
        }

        return S;

    case 3:
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = A[i + size / n][j] + A[i + size / n][j + size / n];
            }
        }

        return S;

    case 1:
        for (int i = 0; i < size / n; i++) {
            for (int j = 0; j < size / n; j++) {
                S[i][j] = B[i][j + size / n] - B[i + size / n][j + size / n];
            }
        }
        return S;

    }





}


int main()
{
    srand(3);
    int size = 4;
    int** A = new int* [size];
    int** B = new int* [size];
    for (int i = 0; i < size; i++) {
        A[i] = new int[size];
        B[i] = new int[size];
    }
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            A[i][j] = rand() % 100 - 50;
            B[i][j] = rand() % 100 - 50;
        }
    }

    cout << "\n";
    cout << "A= \n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << " ";
            cout << A[i][j];

        }
        cout << endl;
    }
    cout << "\n";
    cout << "B= \n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << " ";
            cout << B[i][j];

        }
        cout << endl;
    }

    int** C = Strassena(size, A, B);
    cout << "\n";
    cout << "C= \n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << " ";
            cout << C[i][j];

        }
        cout << endl;
    }
    for (int j = 0; j < size; j++) {
        delete[] C[j];
    }

    delete[] C;
}