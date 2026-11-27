#pragma once
#include "Bloom.h"

// Багаторівневе успадкування: Fairy -> Bloom -> Daphne
class Daphne : public Bloom {
private:
    std::string realm;

public:
    Daphne();
    Daphne(std::string realm);
    void setRealm(std::string realm);
    void useMagic() const override;
};