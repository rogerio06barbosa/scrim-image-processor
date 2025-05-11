//
// Created by roger06barbosa on 10/05/2025.
//

#include "Command/Gray_Scale.hpp"
#include "Color.hpp"
#include "Image.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Gray_Scale::Gray_Scale() : Command("to_gray_scale") {}

        Gray_Scale::~Gray_Scale() {}

        Image *Gray_Scale::apply(Image *img) {
            int x = img->width(), y = img->height();    //obter as dimensões da imagem para poder trabalhar com os pixeis

            for (int i = 0; i < x; i++){
                for (int j = 0; j < y; j++){
                    Color &pixel = img->at(i, j);    //obter cor do pixel de forma individual (com nested loop)

                    int r = pixel.red(), g = pixel.green(), b = pixel.blue();     //obter rgb do pixel

                    int v = (r+g+b)/3;    //obter grayscale

                    pixel = Color(v, v, v);    //atualizar cor do pixel
                }
            }

            return img;
        }

        std::string Gray_Scale::toString() const {
            std::ostringstream ss;
            ss << name();
            return ss.str();
        }
    }
}