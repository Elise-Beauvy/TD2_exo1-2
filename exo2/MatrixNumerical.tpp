
#include "MatrixNumerical.hpp"
#include "MatrixBase.hpp"

template<typename T>
MatrixNumerical<T>::MatrixNumerical()
    : MatrixBase<T>() {}

template<typename T>
MatrixNumerical<T>::MatrixNumerical(std::size_t rows, std::size_t cols, T init)
    : MatrixBase<T>(rows, cols, init) {}

template<typename T>
T MatrixNumerical<T>::getDeterminant() const {
    if (rows != cols) {
        throw std::runtime_error("Determinant only defined for square matrices");
    }

    int n = rows;
    if (n == 0) {
        throw std::runtime_error("Empty matrix has no determinant");
    }

    if (n == 1) {
        return data[0][0];
    }

    if (n == 2) {
        return data[0][0] * data[1][1] - data[0][1] * data[1][0];
    }

    T det = T{};
    int sign = 1;

    for (int col = 0; col < n; ++col) {
        MatrixNumerical<T> cof = getCofactor(0, col);
        det += static_cast<T>(sign) * data[0][col] * cof.getDeterminant();
        sign = -sign;
    }

    return det;
}
template<typename T>
MatrixNumerical<T> MatrixNumerical<T>::getCofactor(int p, int q) const {
    MatrixNumerical<T> cof(rows - 1, cols - 1, T{});
    int i_cof = 0, j_cof = 0;

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (i != p && j != q) {
                cof.data[i_cof][j_cof++] = data[i][j];

                if (j_cof == cols - 1) {
                    j_cof = 0;
                    ++i_cof;
                }
            }
        }
    }

    return cof;
}

template<typename T>
MatrixNumerical<T> MatrixNumerical<T>::getInverse() const {
    T det = getDeterminant();
    if (det == T{}) {
        throw std::runtime_error("Matrix is singular, cannot find its inverse");
    }

    MatrixNumerical<T> adj(rows, cols, T{});

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            MatrixNumerical<T> cof = getCofactor(i, j);
            T sign = ((i + j) % 2 == 0) ? T(1) : T(-1);
            adj.data[j][i] = sign * cof.getDeterminant();
        }
    }

    MatrixNumerical<T> inv(rows, cols, T{});
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            inv.data[i][j] = adj.data[i][j] / det;
        }
    }

    return inv;
}

template<typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator+(
    const MatrixNumerical<T>& other) const {

    if (rows != other.rows || cols != other.cols) {
        throw std::runtime_error("Matrix sizes must match for addition");
    }

    MatrixNumerical<T> result(rows, cols, T{});
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            result.data[i][j] = data[i][j] + other.data[i][j];
        }
    }

    return result;
}

template<typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator-(
    const MatrixNumerical<T>& other) const {

    if (rows != other.rows || cols != other.cols) {
        throw std::runtime_error("Matrix sizes must match for subtraction");
    }

    MatrixNumerical<T> result(rows, cols, T{});
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            result.data[i][j] = data[i][j] - other.data[i][j];
        }
    }

    return result;
}

template<typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator*(
    const MatrixNumerical<T>& other) const {

    if (cols != other.rows) {
        throw std::runtime_error("Invalid sizes for matrix multiplication");
    }

    MatrixNumerical<T> result(rows, other.cols, T{});

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < other.cols; ++j) {
            T sum = T{};
            for (int k = 0; k < cols; ++k) {
                sum += data[i][k] * other.data[k][j];
            }
            result.data[i][j] = sum;
        }
    }

    return result;
}

template<typename T>
MatrixNumerical<T> MatrixNumerical<T>::getIdentity(int n) {
    MatrixNumerical<T> I(n, n, T{});
    for (int i = 0; i < n; ++i) {
        I.data[i][i] = T(1);
    }
    return I;
}