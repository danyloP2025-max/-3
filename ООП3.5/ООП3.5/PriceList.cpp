// PriceList.cpp
#include "PriceList.h"
#include <iostream>
#include <cstdlib>

PriceList::PriceList() : Array() {
    creationDate = "01.01.2026";
    rateUah = 41.0;
}

PriceList::PriceList(std::string date, double rate) : Array() {
    setCreationDate(date);
    setRateUah(rate);
}

void PriceList::setCreationDate(std::string date) {
    if (date == "") {
        std::cerr << "Error: Date cannot be empty!\n";
        exit(1);
    }
    creationDate = date;
}

void PriceList::setRateUah(double rate) {
    if (rate <= 0) {
        std::cerr << "Error: Invalid exchange rate!\n";
        exit(1);
    }
    rateUah = rate;
}

// Додавання моделі з перевіркою на унікальність марки комп'ютера
void PriceList::addModel(Model m) {
    for (int i = 0; i < currentSize; i++) {
        if (data[i].getBrand() == m.getBrand()) {
            std::cerr << "Error: Model with brand '" << m.getBrand() << "' already exists!\n";
            return; // Не додаємо дублікат
        }
    }
    if (currentSize >= MAX_SIZE) {
        std::cerr << "Error: Price list is full!\n";
        exit(1);
    }
    data[currentSize] = m;
    currentSize++;
}

// Зміна існуючої моделі за її назвою (маркою)
void PriceList::changeModel(std::string brand, Model newModel) {
    for (int i = 0; i < currentSize; i++) {
        if (data[i].getBrand() == brand) {
            data[i] = newModel;
            return;
        }
    }
    std::cerr << "Error: Model for modification not found!\n";
}

// Видалення моделі за маркою із зсувом елементів масиву вліво
void PriceList::removeModel(std::string brand) {
    int index = -1;
    for (int i = 0; i < currentSize; i++) {
        if (data[i].getBrand() == brand) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        std::cerr << "Error: Model for deletion not found!\n";
        return;
    }
    for (int i = index; i < currentSize - 1; i++) {
        data[i] = data[i + 1];
    }
    currentSize--;
}

// Пошук моделі за фільтрами
Model PriceList::findModel(std::string brand, int minRam, int minHdd, int minGpu) {
    for (int i = 0; i < currentSize; i++) {
        if (data[i].getBrand() == brand &&
            data[i].getRamSize() >= minRam &&
            data[i].getHddSize() >= minHdd &&
            data[i].getGpuRamSize() >= minGpu) {
            return data[i];
        }
    }
    std::cout << "Notification: Matching model not found! Returning empty object.\n";
    return Model("None", "None", 0, 0, 0, 0, 0, 0);
}

// Обчислення загальної вартості всього товару у гривнях
double PriceList::calculateTotalSum() {
    double sumUsd = 0;
    for (int i = 0; i < currentSize; i++) {
        sumUsd += data[i].getPrice() * data[i].getQuantity();
    }
    return sumUsd * rateUah;
}

// ОБ'ЄДНАННЯ: новий прайс містить елементи обох прайсів без повторень брендів
PriceList PriceList::merge(PriceList other) {
    PriceList result(this->creationDate, this->rateUah);

    for (int i = 0; i < this->currentSize; i++) {
        result.addModel(this->data[i]);
    }
    for (int i = 0; i < other.currentSize; i++) {
        bool duplicate = false;
        for (int j = 0; j < result.currentSize; j++) {
            if (result.data[j].getBrand() == other.data[i].getBrand()) {
                duplicate = true;
                break;
            }
        }
        if (!duplicate) {
            result.addModel(other.data[i]);
        }
    }
    return result;
}

// ПЕРЕТИН: новий прайс складається тільки з тих елементів, які є в обох прайсах
PriceList PriceList::intersect(PriceList other) {
    PriceList result(this->creationDate, this->rateUah);
    for (int i = 0; i < this->currentSize; i++) {
        for (int j = 0; j < other.currentSize; j++) {
            if (this->data[i].getBrand() == other.data[j].getBrand()) {
                result.addModel(this->data[i]);
                break;
            }
        }
    }
    return result;
}

// ВІДНІМАННЯ: елементи першого прайсу, які відсутні в другому
PriceList PriceList::subtract(PriceList other) {
    PriceList result(this->creationDate, this->rateUah);
    for (int i = 0; i < this->currentSize; i++) {
        bool foundInOther = false;
        for (int j = 0; j < other.currentSize; j++) {
            if (this->data[i].getBrand() == other.data[j].getBrand()) {
                foundInOther = true;
                break;
            }
        }
        if (!foundInOther) {
            result.addModel(this->data[i]);
        }
    }
    return result;
}

// Введення всього прайс-листа з клавіатури
void PriceList::inputList() {
    std::cout << "Enter price list date (e.g. 22.05.2026): ";
    std::cin >> creationDate;

    std::cout << "Enter exchange rate (USD to UAH): ";
    std::cin >> rateUah;
    if (rateUah <= 0) {
        std::cerr << "Error: Invalid exchange rate!\n";
        exit(1);
    }

    int count;
    std::cout << "How many computer models do you want to enter? ";
    std::cin >> count;

    for (int i = 0; i < count; i++) {
        std::cout << "\n--- Input data for model #" << i + 1 << " ---\n";
        Model tempModel;
        tempModel.input(); // Виклик введення характеристик одного ПК
        addModel(tempModel); // Додавання в масив із перевіркою унікальності
    }
}

// Виведення списку в консоль
void PriceList::printList() {
    std::cout << "Price List Date: " << creationDate << " | Rate: " << rateUah << " UAH/USD\n";
    if (currentSize == 0) {
        std::cout << " List is empty.\n";
    }
    for (int i = 0; i < currentSize; i++) {
        std::cout << "[" << i << "] ";
        data[i].print();
    }
    std::cout << "\n";
}