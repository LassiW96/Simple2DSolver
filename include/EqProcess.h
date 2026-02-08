#ifndef EQPROCESS_H
#define EQPROCESS_H

#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
#include <vector>

using namespace std;

class EqProcess {
public:
    explicit EqProcess(const string& equation);

    int a() const;
    int b() const;
    int c() const;

    void Print() const;

private:
    // Helper functions
    string removeSpaces(const string& input) const;
    void splitEquation(const string& equation);
    void parseEquation();

    // Member variables to store coefficients
    string m_equation;
    string m_lhs;
    string m_rhs;

    int m_a{0};
    int m_b{0};
    int m_c{0};
};

#endif // EQPROCESS_H