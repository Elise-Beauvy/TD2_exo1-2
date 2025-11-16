#pragma once
#include <vector>
#include <ostream>

template <typename T>
class MatrixBase
{
protected:
    std::vector<std::vector<T>> data;
    std::size_t rows;
    std::size_t cols;
public:
    MatrixBase();
    MatrixBase(std::size_t rows, std::size_t cols, T initValue = T());
    void addElement(std::size_t row, std::size_t col, T value);
    T getElement(std::size_t row, std::size_t col);

    std::size_t getRows() const;
    std::size_t getCols() const;
    void display(std::ostream& os) const;
};

#include "MatrixBase.tpp"
