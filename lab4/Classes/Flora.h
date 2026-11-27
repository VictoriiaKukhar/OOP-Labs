#pragma once
#include "Fairy.h"

class Flora : public Fairy {
public:
    Flora();
    void useMagic() const override;
};