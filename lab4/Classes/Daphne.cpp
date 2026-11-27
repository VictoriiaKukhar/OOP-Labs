#include "Daphne.h"

Daphne::Daphne() : Bloom("Daphne", "Сила Сиреніксу"), realm("Доміно") {}

Daphne::Daphne(std::string realm) : Bloom("Daphne", "Сила Сиреніксу"), realm(realm) {}

void Daphne::setRealm(std::string realm) {
    this->realm = realm;
}

void Daphne::useMagic() const {
    std::cout << name << " (" << power << ") пробуджує стародавню магію королівства " << realm << "!" << std::endl;
}