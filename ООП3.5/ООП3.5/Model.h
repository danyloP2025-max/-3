// Model.h
#ifndef MODEL_H
#define MODEL_H

#include <string>

class Model {
private:
    std::string brand;       // Марка комп'ютера
    std::string cpuType;     // Тип процесора
    double cpuFrequency;     // Частота процесора
    int ramSize;             // Об'єм оперативної пам'яті
    int hddSize;             // Об'єм жорсткого диска
    int gpuRamSize;          // Об'єм відеопам'яті
    double price;            // Ціна в умовних одиницях
    int quantity;            // Кількість екземплярів у наявності

public:
    Model(); 
    Model(std::string b, std::string cpu, double freq, int ram, int hdd, int gpu, double p, int q);
    
    std::string getBrand() { return brand; }
    int getRamSize() { return ramSize; }
    int getHddSize() { return hddSize; }
    int getGpuRamSize() { return gpuRamSize; }
    double getPrice() { return price; }
    int getQuantity() { return quantity; }

    // Сеттери для встановлення значень з перевіркою (валідацією)
    void setBrand(std::string b);
    void setCpuType(std::string cpu);
    void setCpuFrequency(double freq);
    void setRamSize(int ram);
    void setHddSize(int hdd);
    void setGpuRamSize(int gpu);
    void setPrice(double p);
    void setQuantity(int q);
    void input();
    void print();
};

#endif