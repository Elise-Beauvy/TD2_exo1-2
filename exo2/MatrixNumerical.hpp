#pragma once
#include "MatrixBase.hpp"
#include <type_traits>

template <typename T>
class MatrixNumerical : public MatrixBase<T>
{
    static_assert(std::is_arithmetic<T>::value, "MatrixNumerical requires a numeric type");
public:
    using MatrixBase<T>::rows;
    using MatrixBase<T>::cols;
    using MatrixBase<T>::data;
    using MatrixBase<T>::getRows;
    using MatrixBase<T>::getCols;
    T getDeterminant() const;
    MatrixNumerical();
    MatrixNumerical(std::size_t rows, std::size_t cols, T initValue = T());
    MatrixNumerical<T> operator+(const MatrixNumerical<T>& other) const;
    MatrixNumerical<T> operator-(const MatrixNumerical<T>& other) const;
    MatrixNumerical<T> operator*(const MatrixNumerical<T>& other) const;

    MatrixNumerical<T> getInverse() const;
    MatrixNumerical<T> getIdentity(int size);

    MatrixNumerical<T> getCofactor(int p, int q) const;
};

#include "MatrixNumerical.tpp"
