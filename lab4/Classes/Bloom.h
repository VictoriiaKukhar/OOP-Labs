#pragma once
#include "Fairy.h"

class Bloom : public Fairy {
public:
    Bloom();
    Bloom(std::string name, std::string power);
    void useMagic() const override;

    // Перевантаження методу castSpell()
    void castSpell() const;
    void castSpell(const std::string& spellName) const;
};