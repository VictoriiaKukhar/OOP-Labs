#include "Fairy.h"

Fairy::Fairy() : name("Невідома фея"), power("Базова магія") {}

Fairy::Fairy(std::string name, std::string power) : name(name), power(power) {}

void Fairy::setName(std::string name) {
    this->name = name;
}

void Fairy::setPower(std::string power) {
    this->power = power;
}

void Fairy::useMagic() const {
    std::cout << name << " використовує базову магію феї." << std::endl;
}

Fairy::~Fairy() {}