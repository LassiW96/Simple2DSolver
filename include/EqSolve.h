#pragma once
#include <iostream>
#include <string>
#include <vector>

#include "EqProcess.h"

using namespace std;

class EqProcess; // Forward declaration

class EqSolve {
public:
    EqSolve(const string& equation1, const string& equation2);
    
    void Solve();

private:
    void formMatrix();

    EqProcess eq1Processor;
    EqProcess eq2Processor;

    vector<vector<int>> m_matrix;
};