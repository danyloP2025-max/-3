// PriceList.h
#ifndef PRICELIST_H
#define PRICELIST_H

#include "Array.h"
#include <string>

// Клас PriceList успадковує базовий клас Array
class PriceList : public Array {
private:
    std::string creationDate; // Дата створення прайс-листа
    double rateUah;           // Номінал умовній одиниці (курс до гривні)

public:
    PriceList();
    PriceList(std::string date, double rate);

    void setCreationDate(std::string date);
    void setRateUah(double rate);

    // Методи для керування записами (додавання, зміна, видалення)
    void addModel(Model m);
    void changeModel(std::string brand, Model newModel);
    void removeModel(std::string brand);

    // Метод пошуку за критеріями 
    Model findModel(std::string brand, int minRam, int minHdd, int minGpu);

    // Метод підрахунку загальної суми всього товару в гривнях
    double calculateTotalSum();

    // Операції над множинами (повертають НОВИЙ об'єкт прайс-листа)
    PriceList merge(PriceList other);       // Об'єднання
    PriceList intersect(PriceList other);   // Перетин
    PriceList subtract(PriceList other);    // Віднімання

    // Введення та виведення даних
    void inputList();
    void printList();
};

#endif