// Array.h
#ifndef ARRAY_H
#define ARRAY_H

#include "Model.h"

class Array {
protected:
    static const int MAX_SIZE = 100; // Статичний максимум елементів масиву
    Model data[MAX_SIZE];            // Масив об'єктів класу Model
    int currentSize;                 // Поточна кількість елементів у масиві

    void rangeCheck(int index);      // Метод для перевірки коректності індексу

public:
    Array();                         // Конструктор без аргументів
    Array(int size, Model defaultValue); // Конструктор ініціалізації масиву

    int getSize() { return currentSize; }

    // Перевантаження оператора [] для доступу до елементів масиву
    Model& operator[](int index);
};

#endif