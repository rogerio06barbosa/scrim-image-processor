#include "Command/Slide.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Slide::Slide(int x, int y) : Command("Slide") , x(x), y(y) {}

        Slide::~Slide() {}

        Image *Slide::apply(Image *img) {
            return img;
        }

        std::string Slide::toString() const {
            return ".";     //escrevi para poder compilar
        }

    }
}
