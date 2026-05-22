// main.cpp
#include "Model.h"
#include "PriceList.h"
#include <iostream>

int main() {
    std::cout << "=== 1. AUTOMATIC DATA & SET OPERATIONS ===\n";
    Model m1("Asus", "i7", 3.5, 16, 512, 6, 1000, 5);
    Model m2("HP", "i5", 2.8, 8, 256, 4, 700, 10);
    Model m3("Lenovo", "Ryzen5", 3.2, 16, 512, 4, 850, 3);

    PriceList shop1("22.05.2026", 41.5);
    shop1.addModel(m1);
    shop1.addModel(m2);

    PriceList shop2("22.05.2026", 41.5);
    shop2.addModel(m1);
    shop2.addModel(m3);

    std::cout << "Shop 1:\n"; shop1.printList();
    std::cout << "Shop 2:\n"; shop2.printList();

    PriceList merged = shop1.merge(shop2);
    std::cout << "MERGE result (union without brand duplicates):\n";
    merged.printList();

    PriceList intersected = shop1.intersect(shop2);
    std::cout << "INTERSECT result (common brands):\n";
    intersected.printList();
    std::cout << "==================================================\n";
    std::cout << "=== 2. DEMONSTRATION OF KEYBOARD INPUT ===\n";
    std::cout << "==================================================\n";

    PriceList userShop; // Створюємо порожній прайс-лист
    userShop.inputList(); 
    std::cout << "\n=== Your Entered Price List ===\n";
    userShop.printList();
    std::cout << "Total sum of your items: " << userShop.calculateTotalSum() << " UAH.\n\n";
    std::cout << "=== 3. TESTING INDEX VALIDATION (rangeCheck) ===\n";
    std::cout << "Attempting to access non-existing index [10] in your price list:\n";
    return 0;
}