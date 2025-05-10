//
// Created by tf040 on 10/05/2025.
//

#include "Command/Resize.hpp"
#include "Image.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Resize::Resize(int x, int y, int w, int h) : Command("Resize") {
            x_ = x;
            y_ = y;
            w_ = w;
            h_ = h;
        }

        Resize::~Resize(){}

        Image *Resize::apply(Image *img) {
            Color fill_color = img->at(0, 0);  //assumir que a cor no canto superior esquerdo é a fill_color

            Image *resized = new Image(w_, h_, fill_color);           //criar nova imagem com as dimensões dadas e preenche-la com a fill_color

            int copy_width = std::min(w_ - x_, img->width() - x_);     //comparar a area disponivel da imagem original
            int copy_height = std::min(h_ - y_, img->height() - y_);   //com a da imagem nova para não esceder os limites de nenhuma das duas

            for (int i = 0; i < copy_height; i++) {
                for (int j = 0; j < copy_width; j++) {                  //copiar os pixeis necessários para a nova imagem
                    resized->at(j, i) = img->at(x_ + j, y_ + i);
                }
            }

            delete img;
            return resized;
        }

        std::string Resize::toString() const {
            std::ostringstream ss;
            ss << name() << " x:" << x_ << " y:" << y_ << " w:" << w_ << " h:" << h_;
            return ss.str();
        }


    }
}