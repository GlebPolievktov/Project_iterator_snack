#pragma once
#include <stdexcept>	
#include <iostream>
#include <iomanip>
template <typename T>
class Matrix
{
    private:
    T **val; 	
    unsigned row; 	
    unsigned col; 	
    public:
    Matrix(unsigned r, unsigned c);
    ~Matrix();
    Matrix(const Matrix<T> &mat);
    Matrix<T>& operator=(const Matrix<T> &mat);
    T* operator[](int i);
    const T* operator[](int i) const;
    friend std::ostream& operator<<(std::ostream &os, const Matrix<T> &mat)
    {
        for (unsigned i = 0; i < mat.row; ++i) 
        {
            os << "| ";
            for (unsigned j = 0; j < mat.col; ++j)
                os << std::setw(2) << mat.val[i][j] << ' ';
            os << "|";
            os << "\n";
        }
        return os;
    }
    class Iterator; 			
    Iterator begin();			
    Iterator end();			
};

template<typename T>
class Matrix<T>::Iterator {
    private:
        T **beg; 			
        int x,y;			
        unsigned row,col; 		
        int k = 0;		
        long long step = 0;		
        public:

            using iterator_category =  std::random_access_iterator_tag; //объявили категорию итератора (это тип данных)
            using difference_type = std::ptrdiff_t; 	//разница между итераторами (также тип данных)
            using value_type = T;			//указываем тип данных
            using pointer = value_type*;		//тип данных указателя
            using reference = value_type&;

        Iterator(T **begin, int _x, int _y, unsigned rows ,unsigned cols): beg(begin), x(_x), y(_y), row(rows), col(cols){}

        bool operator==(const Iterator &it) const {return (x == it.x && y == it.y) && (beg == it.beg) && (step == it.step);}
        bool operator!=(const Iterator &it) const {return !(*this == it);}
        bool operator<(const Iterator &it) const {return (step < it.step);}
        bool operator>(const Iterator &it) const {return (step > it.step);}
        bool operator<=(const Iterator &it) const {return (step <= it.step);}
        bool operator>=(const Iterator &it) const {return (step >= it.step);}
        T& operator* (){return beg[y][x];}			
        const T& operator* ()const {return beg[y][x];}
        Iterator &operator++() 
        {
        if (y == k && x != k)			
            --x;					
        else if (y == k + 1 && x == row - 1 - k)	
        {
            ++k;					
            --x;					
        }
        else if (x == k && y != col - 1 - k){	
            ++y;
        }					
        else if (y == col - 1 - k && x != row - 1 - k ){ 
            ++x;
        }					
        else if (x == row - 1 - k && y != k){	
            --y;
        }					
        ++step;
        return *this;
        }
        Iterator &operator--()
        { 
            if (x != row-1-k && y == k)
                ++x;
            else if (y == k && x == row - 1 - k) {
                --k;
                ++x;
            }
            else if (x == k && y != k)
                --y;
            else if (y != col - 1 - k && x == row - 1 - k)
                ++y;
            else if (y == col - 1 - k && x != k)
                --x;
            --step;
            return *this;
        }
        Iterator& operator++(int) 
        {
            Iterator temp = *this;
            ++(*this);
            return temp;
        }
        Iterator& operator--(int) //it--
        {
            Iterator temp = *this;
            --(*this);
            return temp;
        }

        Iterator operator+(const int n)  {  
            Iterator temp = *this;
            for (difference_type i = 0; i < n; ++i) 
            	++temp;
            return temp;
        }
        Iterator& operator+=(const int n) {
            for (difference_type i = 0; i < n; ++i) 
            	++(*this);
            return *this;
        }
        Iterator operator-(const int n) {  
            Iterator temp = *this;
            for (difference_type i = 0; i < n; ++i) 
            	--temp;
            return temp;
        }
        Iterator& operator-=(const int n)
        {
            for (difference_type i = 0; i < n; ++i) 
            	--(*this);
            return *this;
        }
    difference_type operator-(const Iterator& it) const {

        return step - it.step;
    }

};
template <typename T>
typename Matrix<T>::Iterator Matrix<T>::begin() {
    return Matrix<T>::Iterator(val, row-1, 0, row, col);
}
template <typename T>
typename Matrix<T>::Iterator Matrix<T>::end() {
    int step = row * col;
    Matrix<T>::Iterator end(val, row-1, 0, row, col);
    for(int i = 0; i < step; ++i) 
    	++end;
    return end;
}