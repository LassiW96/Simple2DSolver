#include "EqProcess.h"

EqProcess::EqProcess(const string& equation) {
    m_equation = removeSpaces(equation);
    splitEquation(m_equation);
    parseEquation();
}

int EqProcess::a() const {
    return m_a;
}

int EqProcess::b() const {
    return m_b;
}

int EqProcess::c() const {
    return m_c;
}

string EqProcess::removeSpaces(const string& input) const {
    string output = input;
    output.erase(remove(output.begin(), output.end(), ' '), output.end());
    return output;
}

void EqProcess::splitEquation(const string& equation) {
    size_t pos = equation.find('=');
    if (pos != string::npos) {
        m_lhs = equation.substr(0, pos);
        m_rhs = equation.substr(pos + 1);
    } else {
        m_lhs = equation;
        m_rhs = "";
    }
}

void EqProcess::parseEquation() {    
    // Handle RHS first
    m_c = stoi(m_rhs);

    // Parsing LHS
    int i = 0;
    int sign = 1; // 1 for positive, -1 for negative
    while(i < m_lhs.length()) {
        // Check the sign first
        if(m_lhs[i] == '+') {
            sign = 1;
            i++;
        } else if(m_lhs[i] == '-') {
            sign = -1;
            i++;
        }

        int coeff = 0;
        bool coeffSet = false;
        while(i < m_lhs.length() && isdigit(m_lhs[i])) {
            coeff = coeff * 10 + (m_lhs[i] - '0');
            coeffSet = true;
            i++;
        }
        if(!coeffSet) {
            // Case if no coefficient is specified, it is 1
            coeff = 1;
        }
        coeff *= sign;

        if(i < m_lhs.length() && m_lhs[i] == 'x') {
            m_a += coeff;
            i++;
        } else if(i < m_lhs.length() && m_lhs[i] == 'y') {
            m_b += coeff;
            i++;
        }
    }
}

void EqProcess::Print() const {
    cout << "Equation: " << m_equation << endl;
    cout << "LHS: " << m_lhs << ", RHS: " << m_rhs << endl;
    cout << "Coefficients: a=" << m_a << ", b=" << m_b << ", c=" << m_c << endl;
    cout << "============================" << endl;
}