//
// Created by roger06barbosa on 12/05/2025.
//

#include "Command/H_Mirror.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Hmirror::Hmirror() : Command("h_mirror") {}

        Hmirror::~Hmirror() {}

        Image *Hmirror::apply(Image *img) {
            int x = img->width(), y = img->height();    //obter as dimensões da imagem para poder trabalhar com os pixeis

            for (int i = 0; i < x/2; i++){
                for (int j = 0; j < y; j++){
                    Color pixel = img->at(i, j);        //obter pixel que vai ser subtituído

                    img->at(i, j) = img->at(x-1-i, j);    //substituir o pixel do lado esquerdo da imagem pelo pixel do lado direito

                    img->at(x-1-i, j) = pixel;        //aplicar o pixel que foi previamente guardado
                }
            }

            return img;
        }

        std::string Hmirror::toString() const {
            std::ostringstream ss;
            ss << name();
            return ss.str();
        }
    }
}