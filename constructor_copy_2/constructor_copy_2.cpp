#include <iostream>
using namespace std;

class Array {
private:
    int* arr;
    int _size;
public:
    //Constructor default
    Array() : _size{ 0 }, arr{ nullptr } {
        cout << "Constructor default: " << this << endl;
    }
    //Constructor copy
    Array(const Array& other) {
        this->_size = other._size;
        this->arr = new int[this->_size];
        for (size_t i = 0; i < this->_size; i++)
        {
            this->arr[i] = other.arr[i];
        }
        cout << "Constructor copy: " << this << endl;
    }
    //Destructor
    ~Array() {
        if (arr != nullptr) {
            delete[] arr;
        }
        cout << "Destructor: " << this << endl;
    }
    //getters and setters
    void set_size(int size) {
        if (_size < size) {
            if (arr == nullptr) {
                _size = size;
                arr = new int[_size] { 0 };
            }
            else {
                int* temp = new int[_size];
                for (size_t i = 0; i < _size; i++)
                {
                    arr[i] = temp[i];
                }
                delete[] arr;
                _size = size;
            }
        }
        else {
            return;
        }
    }
    int get_size() {
        return _size;
    }
    int* get_arr() {
        return arr;
    }
    //Methods
    void print() {
        for (_size i = 0; i < _size; i++) {
            cout << arr[i] << " ";
        }cout << endl;
    }
    void add(int item) {
        if (arr == nullptr) {
            arr = new int[++_size] { 0 };
            arr[_size - 1] = item;
        }
        else {
            int* temp = new int[_size];
            for (size_t i = 0; i < _size; i++)
            {
                arr[i] = temp[i];
            }
            delete[] arr;
            _size++;
        }
    }
    void insert(int index, int item) {
        if (_size - 1 < index || index < 0){
            return;
        }
        int* newArr = new int[_size + 1];
        int j = 0;
        for (int i = 0; i < _size; i++) {
            if (i == index) {
                j++;
            }
            newArr[i + j] = arr[i];
        }
        delete[]arr;
        arr = newArr;
        arr[index] = item;
        _size++;
    }
    void update(int index, int item) {
        if (index >= 0 && index < _size) {
            arr[index] = item;
        }
        else {
            cout << "Out of range ..." << endl;
            return;
        }
    }
    void delete_element(int index) {
        for (int i = 0; i < index; i++) {
            index--;
        }
    }
    void reverse() {

    }
    void bubble_sort() {
        for (int i = 0; i < _size; i++) {
            for (int i = 0; i < _size; i++) {
                if (arr[i] < arr[i + 1]) {
                    int a = arr[i];
                    arr[i] = arr[i + 1];
                    arr[i + 1] = a;
                }
            }
        }
    }
    void shift_right() {
        if (arr != nullptr && _size > 1) {
            int last = arr[_size - 1];
            for (int i = _size - 1; i > 0; i--) {
                arr[i] = arr[i - 1];
            }
            arr[0] = last;
        }
    }
};

int main()
{
    Array arr;

    arr.add(10);
    arr.add(15);
    arr.add(12);
    arr.add(13);
    arr.add(11);

    arr.print();

    return 0;
}