#include "Stella.h"

Stella::Stella() : Fairy("Stella", "Сонце та Місяць") {}

void Stella::useMagic() const {
    std::cout << name << " (" << power << ") засліплює ворогів сонячним променем!" << std::endl;
}