#pragma once

template<typename T>
class Vector {
private:
    T array[10];
    T* data;
    int size;
    int capacity;
    bool isDynamic;

public:
    Vector() : data(array), size(0), capacity(10), isDynamic(false) {
        for (int i = 0; i < capacity; ++i) {
            data[i] = T{};
        }
    }
    ~Vector(){
        if (isDynamic) {
            delete[] data;
        
        }
    }
    int getSize() const {
        return size;
    }
    int getCapacity() const {
        return capacity;
    }
    void push_back(T element) {
        if (size >= capacity) {
            int newCapacity = capacity * 2;
            T* newArray = new T[newCapacity];

            for (int i = 0; i < newCapacity; ++i){
                newArray[i] = T{};
            }
            for ( int i = 0; i < size; ++i) {
                newArray[i] = data[i];
            }
            if (isDynamic) {
                delete[] data;
            }
            data = newArray;
            capacity = newCapacity;
            isDynamic = true;
        }
        data[size] = element;
        ++size;
    }
    void pop_back() {
        if (size > 0) {
            --size;
        }
    }
    T at(int index) const{
        if (index < 0 || index  >= size) {
            return T{};
        }
        return data[index];
    }
    T operator[](int index) const {
        if (index < 0 || index >= size) { 
            return T{};
        }
        return data[index];
    }
};