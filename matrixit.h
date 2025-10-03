#include "iterator.h"
template<typename T>
Matrix<T>::Matrix(unsigned r, unsigned c): row(r), col(c) 	
    {
        srand(std::time(nullptr));
        val = new T*[row];				//выделение памяти под строки
        for(unsigned i = 0; i < row; i++)			
        {
            val[i] = new T[col];				//выделение памяти под столбцы
            for(unsigned j = 0; j < col; j++)		
            {
                val[i][j] = rand()%100;
            }
        }
    }
    template<typename T>
    Matrix<T>::~Matrix() 							
    {
        for(unsigned i = 0; i < row; i++)			
            delete [] val[i]; 				
        delete [] val;					
    }
    template<typename T>
    Matrix<T>::Matrix(const Matrix<T> &mat) 				
    {
        unsigned row = mat.row;					
        unsigned col = mat.col;					
        val = new T*[row];				
        for(unsigned i = 0; i < row; i++)			
        {
            val[i] = new T[col];				
            for(unsigned j = 0; j < col; j++)		
                val[i][j] = mat.val[i][j];		
        }
    }
    template<typename T>
    Matrix<T>& Matrix<T>::operator=(const Matrix<T> &mat) 			
    {
        if (this == &mat) 
        	return *this;					
        if (col != mat.cols || row != mat.rows)	
        {
            for(unsigned i = 0; i < row; i++)
                delete [] val[i];                           
            delete [] val;
            unsigned col = mat.col; 				
            unsigned row = mat.row;
            T** val = new T*[row]; 				
            for(unsigned i = 0; i < row; i++)
                val[i] = new T[col];
        }
        for(unsigned i = 0; i < row; i++) 			
        {
            for(unsigned j = 0; j < col; j++)
                val[i][j] = mat.val[i][j];
        }
        return *this;
    }
    template<typename T>
    T* Matrix<T>::operator[](int i)
    {
        return val[i];
    }
    template<typename T>
    const T* Matrix<T>::operator[](int i) const
    {
        return val[i];
    }
    