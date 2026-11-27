#include "Bloom.h"

Bloom::Bloom() : Fairy("Bloom", "Вогонь Дракона") {}

Bloom::Bloom(std::string name, std::string power) : Fairy(name, power) {}

void Bloom::useMagic() const {
    std::cout << name << " (" << power << ") запалює полум'я Дракона!" << std::endl;
}

void Bloom::castSpell() const {
    std::cout << name << " каже: 'Чарівні Вінкс, Енчантікс!'" << std::endl;
}

void Bloom::castSpell(const std::string& spellName) const {
    std::cout << name << " застосовує закляття: '" << spellName << "'" << std::endl;
}