#include "Model.h"
#include <iostream>
#include <cstdlib> 


Model::Model() {
    brand = "Unknown";
    cpuType = "Unknown";
    cpuFrequency = 2.0;
    ramSize = 8;
    hddSize = 500;
    gpuRamSize = 2;
    price = 500.0;
    quantity = 0;
}

Model::Model(std::string b, std::string cpu, double freq, int ram, int hdd, int gpu, double p, int q) {
    setBrand(b);
    setCpuType(cpu);
    setCpuFrequency(freq);
    setRamSize(ram);
    setHddSize(hdd);
    setGpuRamSize(gpu);
    setPrice(p);
    setQuantity(q);
}

// Перевірка: марка не може бути порожнім рядком
void Model::setBrand(std::string b) {
    if (b == "") {
        std::cerr << "Error: Brand cannot be empty!\n";
        exit(1);
    }
    brand = b;
}

// Перевірка: процесор не може бути порожнім рядком
void Model::setCpuType(std::string cpu) {
    if (cpu == "") {
        std::cerr << "Error: CPU type cannot be empty!\n";
        exit(1);
    }
    cpuType = cpu;
}

// Перевірка: частота має бути більшою за 0
void Model::setCpuFrequency(double freq) {
    if (freq <= 0) {
        std::cerr << "Error: Invalid CPU frequency!\n";
        exit(1);
    }
    cpuFrequency = freq;
}

// Перевірка: RAM має бути більшою за 0
void Model::setRamSize(int ram) {
    if (ram <= 0) {
        std::cerr << "Error: Invalid RAM size!\n";
        exit(1);
    }
    ramSize = ram;
}

// Перевірка: HDD має бути більшим за 0
void Model::setHddSize(int hdd) {
    if (hdd <= 0) {
        std::cerr << "Error: Invalid HDD size!\n";
        exit(1);
    }
    hddSize = hdd;
}

// Перевірка: відеопам'ять не може бути від'ємною
void Model::setGpuRamSize(int gpu) {
    if (gpu < 0) {
        std::cerr << "Error: Invalid GPU RAM size!\n";
        exit(1);
    }
    gpuRamSize = gpu;
}

// Перевірка: ціна не може бути від'ємною
void Model::setPrice(double p) {
    if (p < 0) {
        std::cerr << "Error: Invalid price!\n";
        exit(1);
    }
    price = p;
}

// Перевірка: кількість не може бути від'ємною
void Model::setQuantity(int q) {
    if (q < 0) {
        std::cerr << "Error: Invalid quantity!\n";
        exit(1);
    }
    quantity = q;
}

void Model::input() {
    std::cout << "Enter brand: "; std::cin >> brand;
    std::cout << "Enter CPU type: "; std::cin >> cpuType;
    std::cout << "Enter frequency (GHz): "; std::cin >> cpuFrequency;
    std::cout << "Enter RAM (GB): "; std::cin >> ramSize;
    std::cout << "Enter HDD (GB): "; std::cin >> hddSize;
    std::cout << "Enter GPU RAM (GB): "; std::cin >> gpuRamSize;
    std::cout << "Enter price ($): "; std::cin >> price;
    std::cout << "Enter quantity: "; std::cin >> quantity;
}

void Model::print() {
    std::cout << "Brand: " << brand << " | CPU: " << cpuType << " (" << cpuFrequency
        << " GHz) | RAM: " << ramSize << "GB | HDD: " << hddSize
        << "GB | GPU: " << gpuRamSize << "GB | Price: " << price << " USD | Qty: " << quantity << "\n";
}