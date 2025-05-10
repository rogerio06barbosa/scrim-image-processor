//
// Created by roger06barbosa on 10/05/2025.
//

#include "Command/Invert.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Invert::Invert() : Command("Invert") {}

        Invert::~Invert() {}

        Image *Invert::apply(Image *img) {
          int x = img->width(), y = img->height();    //obter as dimensões da imagem para poder trabalhar com os pixeis

          for (int i = 0; i < x; i++){
            for (int j = 0; j < y; j++){
              Color &pixel_color = img->at(i, j);    //obter cor do pixel de forma individual (com nested loop)

              pixel_color = Color(255 - pixel_color.red(), 255 - pixel_color.green(), 255 - pixel_color.blue());    //inverter a cor do pixel
            }
          }

          return img;
        }

        std::string Invert::toString() const {
            std::ostringstream ss;
            ss << name();
            return ss.str();
        }
    }
}