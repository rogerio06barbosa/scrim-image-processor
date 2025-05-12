//
// Created by roger06barbosa on 12/05/2025.
//

#include "Command/V_Mirror.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Vmirror::Vmirror() : Command("v_mirror") {}

        Vmirror::~Vmirror() {}

        Image *Vmirror::apply(Image *img) {
            int x = img->width(), y = img->height();    //obter as dimensões da imagem para poder trabalhar com os pixeis

            for (int i = 0; i < x; i++){
                for (int j = 0; j < y/2; j++){
                    Color pixel = img->at(i, j);        //obter pixel que vai ser subtituído

                    img->at(i, j) = img->at(i, y-1-j);    //substituir o pixel da parte superior da imagem pelo pixel da parte inferior

                    img->at(i, y-1-j) = pixel;        //aplicar o pixel que foi previamente guardado
                }
            }

            return img;
        }

        std::string Vmirror::toString() const {
            std::ostringstream ss;
            ss << name();
            return ss.str();
        }
    }
}