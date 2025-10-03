#include <algorithm>
#include <iostream>
#include <cstdlib>
#include "matrixit.h"
#include <cstdlib>
#include <ctime>

int main()
{
    Matrix<int> mat(4,4);
    // заполнение матрицы значениями
    std::cout << "Before sorting" << std::endl;
    std::cout << mat << std::endl;
    // сортировка
    std::sort(mat.begin(), mat.end());
    // вывод отсортированной
    std::cout << "After sorting" << std::endl;
    std::cout << mat << std::endl;
    for (auto it = mat.begin();it < mat.end();++it)
    {
        std::cout << *it << " ";
    }
    return 0;
}