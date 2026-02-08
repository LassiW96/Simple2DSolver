#include "include/EqProcess.h"
#include "include/EqSolve.h"

using namespace std;

int main() {
    //cout << "Insert your equation1: ";
    string eq1 = "13x = 3";
    string eq2 = "2x - 17y = 6";

    EqSolve solver(eq1, eq2);
    solver.Solve();

    return 0;
}