#include "Classes/Bloom.h"
#include "Classes/Stella.h"
#include "Classes/Flora.h"
#include "Classes/Daphne.h"
#include <vector>
#include <iostream>
#include <windows.h>

void runLab() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // Поліморфізм: список вказівників на базовий клас
    std::vector<Fairy*> club;

    club.push_back(new Bloom());
    club.push_back(new Stella());
    club.push_back(new Flora());
    club.push_back(new Daphne());

    std::cout << "--- Winx Club Simulation ---" << std::endl;

    for (Fairy* f : club) {
        f->useMagic();
    }

    // Демонстрація перевантаження
    std::cout << "\n--- Overloading Demo ---" << std::endl;
    Bloom* b = static_cast<Bloom*>(club[0]);
    b->castSpell();
    b->castSpell("Dragon Fury!");

    // Очищення пам'яті
    for (Fairy* f : club) delete f;
}

int main() {
    runLab();
    return 0;
}