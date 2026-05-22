// Array.cpp
#include "Array.h"
#include <iostream>
#include <cstdlib>

// Метод rangeCheck для перевірки виходу за межі допустимого діапазону
void Array::rangeCheck(int index) {
    if (index < 0 || index >= currentSize) {
        std::cerr << "Error: Index out of range! Index: " << index << ", Size: " << currentSize << "\n";
        exit(1); // Завершуємо роботу програми, як вимагає завдання
    }
}

// Конструктор за замовчуванням (порожній масив)
Array::Array() {
    currentSize = 0;
}

// Конструктор, який заповнює масив заданою кількістю одинакових елементів
Array::Array(int size, Model defaultValue) {
    if (size < 0 || size > MAX_SIZE) {
        std::cerr << "Error: Invalid array size!\n";
        exit(1);
    }
    currentSize = size;
    for (int i = 0; i < currentSize; i++) {
        data[i] = defaultValue;
    }
}

// Реалізація оператора [] з обов'язковим викликом rangeCheck
Model& Array::operator[](int index) {
    rangeCheck(index);
    return data[index];
}
