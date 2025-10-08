# Project_iterator_snack
1.The template of the Matrix container class, which stores elements of the ItemType type in the form of a rectangular matrix (two-dimensional array) with dynamic memory allocation (the number of rows and columns of the matrix are passed as parameters to the class constructor). Methods of the class template:

•   The Rule of Three;

•   operation 0 overload pattern for organizing access to matrix elements (read and write options; the operation must take the indexes of the element in the matrix as input);

•   templates of the begin and end methods, which return an iterator (see below) of the beginning and end of the matrix.

2.The template of the random access iterator class Iterator for the Matrix template:
•   the iterator class must be declared in the context of the matrix class template (in this case, the iterator class automatically becomes a template);

The iterator class must contain sufficient data to determine the current position in the matrix, to move "back" and "forward" relative to this position, and to determine the boundaries of the matrix.

Testing of the developed templates should be permormed on a container of elements of type int: the matrix should be initialized with random values in thr range [0;100),and then the sort algoritm should be applied to it.

Iterator order

• The snail,beginning with the top right corner to the left.


Class Matrix

Matrix - is an realisation of two-dimensional array.It uses a dynamic memory allocation for storing elements and providing iterator for traverting the array like snail

The main method

1.Constructors and Destructor
  • Matrix(unsigned row, unsigned col)
  Parameterized constructor that allocates memory for a two-dimensional array of size row x col and initializes a random number generator.
  
  • ~Matrix() Destructor for freeing memory
  
  • Matrix(const Matrix<T>& mat) Copy constructor. Creates a new array by copying the contents from another array
  
  • Matrix<T>& operator=(const Matrix<T>& mat) Assignment operator. Copies the contents from one array to another, clearing the memory if the array is already initialized.
  
2. Accessing elements
   
  • const T& operator((int i, int j) const Returns the array element at the specified indices (read-only). Throws a std::range error if the indices are negative.
  
  • T& operator((int i, int j) Returns the array element at the specified indices (read-write). It also throws an exception for negative indexes.
  
4. Operator overload << friend std::ostream& operator<<(std::ostream& os, const Matrix<T>& mat) Outputs an array to the os stream.


Class Iterator

Iterator - allow to traverse the array by snail, starting from the top right to left (snail-order)

The main method

Constructors

  • Iterator (T ***begin, int ＿x, int ＿y, unsigned rows, unsigned cols) is a parameterized constructor that initializes the x, y coordinates, as well as the number of rows and columns of the matrix.       
Operator overloading
  • operator*() - Returns the current array element.
  
  • operator++() / operator--() - Moves to the next/previous element in the snail.
  
  • operator-(int n) / + (int n) - Shifts the index by the specified number of elements.
  
  • operator= ()/operator!=() - Compares iterators.
  
  • operator<() /operator>() - Checks the order of iterators.
  
  • operator[]() - Shifts the index by the specified number of positions and retrieves the element from that cell. 
  

The begin() and end() methods return iterators to the beginning and end of the array.

The main function In the main function the following occurs:
  1. The user is asked for the number of rows and columns.
  2. A Matrix<int> class object is created, which represents an integer matrix of the specified size.
  3. Output the original matrix.
  4. Sort the matrix elements using the standard sort function.
  5. Output the sorted matrix.



  
