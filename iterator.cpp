#include <algorithm>
#include <iostream>
#include <cstdlib>
#include "matrixit.h"
#include <cstdlib>
#include <ctime>

int main()
{
    int row,col;
    std::cin >> row;
    std::cin >> col;
    Matrix<int> mat(row,col);
    // заполнение матрицы значениями
    std::cout << "Before sorting" << std::endl;
    std::cout << mat << std::endl;
    // сортировка
    std::sort(mat.begin(), mat.end());
    // вывод отсортированной
    std::cout << "After sorting" << std::endl;
    std::cout << mat << std::endl;
    for (auto i =  mat.begin();i != mat.end();++i)
    {
        std::cout << *i << " ";

    }
    std::cout<< std::endl;
    return 0;
}