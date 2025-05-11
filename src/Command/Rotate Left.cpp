//
// Created by tf040 on 11/05/2025.
//

#include "Command/Rotate Left.hpp"
#include "Image.hpp"
#include <sstream>

namespace prog {
    namespace command {
        RotateLeft::RotateLeft() : Command("Rotate Left") {

        }

        RotateLeft::~RotateLeft(){}

        Image *RotateLeft::apply(Image *img) {
            Image *left_rotated = new Image(img->height(), img->width());  //criar nova imagem com as dimensões da original trocadas

            for (int i = 0; i < img->height(); i++) {
                for (int j = 0; j < img->width(); j++) {                                            //preencher a imagem rodada com os correspondentes pixeis da original
                    left_rotated->at(i, img->width() - j - 1) = img->at(j, i);
                }
            }

            delete img;
            return left_rotated;
        }

        std::string RotateLeft::toString() const {
            return name();
        }


    }
}