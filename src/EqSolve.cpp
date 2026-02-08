#include "EqSolve.h"

EqSolve::EqSolve(const string& equation1, const string& equation2)
    : eq1Processor(equation1), eq2Processor(equation2) 
{
    formMatrix();
}

void EqSolve::Solve() 
{
    std::vector<std::vector<int>> A(2, std::vector<int>(2));
    std::vector<std::vector<int>> B(2, std::vector<int>(1));

    for (int i = 0; i < 2; ++i) {
        A[i][0] = m_matrix[i][0];
        A[i][1] = m_matrix[i][1];
        B[i][0] = m_matrix[i][2];
    }

    // Change row order of A and B
    std::vector<std::vector<int>> A_r = {
        A[1],
        A[0]
    };

    std::vector<std::vector<int>> B_r = {
        B[1],
        B[0]
    };

    // det A
    int det_A_r = A_r[0][0] * A_r[1][1] - A_r[0][1] * A_r[1][0];
    switch (det_A_r)
    {
    case 0:
        if (A_r[0][0] * B_r[1][0] == A_r[1][0] * B_r[0][0]) {
            cout << "The system has infinitely many solutions." << endl;
        } else {
            cout << "The system has no solution." << endl;
        }
        break;

    default:
        {
            // Cramer's rule
            int det_A_r_x = B_r[0][0] * A_r[1][1] - A_r[0][1] * B_r[1][0];
            int det_A_r_y = A_r[0][0] * B_r[1][0] - B_r[0][0] * A_r[1][0];

            double x = static_cast<double>(det_A_r_x) / det_A_r;
            double y = static_cast<double>(det_A_r_y) / det_A_r;

            cout << "The system has a unique solution: " << endl;
            cout << "x = " << x << ", y = " << y << endl;
        }
        break;
    }
}

void EqSolve::formMatrix() {
    m_matrix.resize(2, vector<int>(3, 0));

    m_matrix[0][0] = eq1Processor.a();
    m_matrix[0][1] = eq1Processor.b();
    m_matrix[0][2] = eq1Processor.c();

    m_matrix[1][0] = eq2Processor.a();
    m_matrix[1][1] = eq2Processor.b();
    m_matrix[1][2] = eq2Processor.c();
}