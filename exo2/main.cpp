#include <iostream>
#include <vector>
#include "MatrixNumerical.hpp"
#include <iostream>
#include "MatrixBase.hpp"

int main(int argc, char const *argv[])
{
    // exo 2 - basic tests in main
    MatrixNumerical<double> mat1(2, 2, 1.0);
    mat1.addElement(0, 1, 2.0); // mat1 = [1 2; 1 1]

    // determinant
    double det = mat1.getDeterminant();
    std::cout << "det(mat1) = " << det << "\n";

    // inverse (if possible)
    try {
        auto inv = mat1.getInverse();
        std::cout << "inv(mat1):\n";
        inv.display(std::cout);
    } catch (const std::exception &e) {
        std::cout << "inverse error: " << e.what() << "\n";
    }

    // identity
    auto I = mat1.getIdentity(2);
    std::cout << "identity 2x2:\n";
    I.display(std::cout);

    // addition and multiplication
    MatrixNumerical<double> B(2,2,1.0);
    auto sum = mat1 + B;
    std::cout << "mat1 + B:\n"; sum.display(std::cout);
    auto prod = mat1 * B;
    std::cout << "mat1 * B:\n"; prod.display(std::cout);

    return 0;
}
