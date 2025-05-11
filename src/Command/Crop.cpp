//
// Created by tf040 on 10/05/2025.
//

#include "Command/Crop.hpp"
#include "Image.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Crop::Crop(int x, int y, int w, int h) : Command("Crop") {
            x_ = x;
            y_ = y;
            w_ = w;
            h_ = h;
        }

        Crop::~Crop(){}

        Image *Crop::apply(Image *img) {
            Image *cropped = new Image(w_, h_);           //criar nova imagem com as dimensões dadas

            for (int i = 0; i < h_; i++) {
                for (int j = 0; j< w_; j++) {                               //copiar os pixeis de dentro do
                    cropped->at(j, i) = img->at(x_ + j, y_ + i);        //retângulo definido para a nova imagem
                }
            }

            delete img;
            return cropped;
        }

        std::string Crop::toString() const {
            std::ostringstream ss;
            ss << name() << " x:" << x_ << " y:" << y_ << " w:" << w_ << " h:" << h_;
            return ss.str();
        }


    }
}