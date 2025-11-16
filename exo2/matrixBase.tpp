#include <vector>
#include <iostream>
#include "MatrixBase.hpp"

template <typename T>
MatrixBase<T>::MatrixBase() 
    : rows(0), cols(0) {}
template <typename T>
MatrixBase<T>::MatrixBase(std::size_t rows, std::size_t cols, T initValue)
    : rows(rows), cols(cols), data(rows, std::vector<T>(cols, initValue)) {}
template <typename T>
void MatrixBase<T>::addElement(std::size_t row, std::size_t col, T value) {
    if (row < rows && col < cols) {
        data[row][col] = value;
    }
}  
template <typename T>
T MatrixBase<T>::getElement(std::size_t row, std::size_t col)  {
    if (row < rows && col < cols) {
        return data[row][col];
    }
    throw std::out_of_range("Index out of range");
}   
template <typename T>
std::size_t MatrixBase<T>::getRows() const {
    return rows;
}
template <typename T>
std::size_t MatrixBase<T>::getCols() const {
    return cols;
}
template <typename T>
void MatrixBase<T>::display(std::ostream& os) const {
    for (const auto& row : data) {
        for (const auto& elem : row) {
            std::cout << elem << " ";
        }
        std::cout << std::endl;
    }
}