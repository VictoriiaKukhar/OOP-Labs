#include "Flora.h"

Flora::Flora() : Fairy("Flora", "Природа") {}

void Flora::useMagic() const {
    std::cout << name << " (" << power << ") викликає магічні ліани та квіти!" << std::endl;
}