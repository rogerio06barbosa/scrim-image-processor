//
// Created by tf040 on 11/05/2025.
//

#include "Command/Rotate Right.hpp"
#include "Image.hpp"
#include <sstream>

namespace prog {
    namespace command {
        RotateRight::RotateRight() : Command("Rotate Right") {

        }

        RotateRight::~RotateRight(){}

        Image *RotateRight::apply(Image *img) {
            Image *right_rotated = new Image(img->height(), img->width());          //criar nova imagem com as dimensões da original trocadas

            for (int i = 0; i < img->height(); i++) {
                for (int j = 0; j < img->width(); j++) {                                 //preencher a imagem rodada com os correspondentes pixeis da original
                    right_rotated->at(img->height()-i-1, j) = img->at(j, i);
                }
            }

            delete img;
            return right_rotated;
        }

        std::string RotateRight::toString() const {
            return name();
        }


    }
}