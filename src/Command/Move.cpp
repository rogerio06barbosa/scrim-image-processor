//
// Created by roger06barbosa on 18/05/2025.
//

#include "Command/Move.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Move::Move(int x, int y) : Command("move"), x_(x), y_(y) {}

        Move::~Move() {}

        Image *Move::apply(Image *img) {
            int x = img->width(), y = img->height();    //obter as dimensões da imagem para poder trabalhar com os pixeis

            for (int i = x-1; i >= 0; i--){
                for (int j = y-1; j >= 0; j--){
                    Color &pixel = img->at(i, j);    //obter cor do pixel de forma individual (com nested loop)

                    if (i-x_ >= 0 && j-y_ >= 0) {        //verificar se o pixel deve ser deslocado
                        pixel = img->at(i-x_, j-y_);     //deslocar o pixel conforme as coordenadas (x,y)
                    }
                    else {
                        pixel = Color(255, 255, 255);    //pixel obtém a fill color
                    }
                }
            }

            return img;
        }

        std::string Move::toString() const {
            std::ostringstream ss;
            ss << name() << " x:" << x_ << " y:" << y_;
            return ss.str();
        }
    }
}