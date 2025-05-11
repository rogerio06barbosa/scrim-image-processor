//
// Created by roger06barbosa on 11/05/2025.
//

#include "Command/Replace.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Replace::Replace(rgb_value r1, rgb_value g1, rgb_value b1, rgb_value r2, rgb_value g2, rgb_value b2) : Command("replace"), r1_(r1), g1_(g1), b1_(b1), r2_(r2), g2_(g2), b2_(b2) {}

        Replace::~Replace() {}

        Image *Replace::apply(Image *img) {
            int x = img->width(), y = img->height();    //obter as dimensões da imagem para poder trabalhar com os pixeis

            for (int i = 0; i < x; i++){
                for (int j = 0; j < y; j++){
                    Color &pixel = img->at(i, j);    //obter cor do pixel de forma individual (com nested loop)

                    if (pixel.red() == r1_ && pixel.green() == g1_ && pixel.blue() == b1_){
                        pixel = Color(r2_, g2_, b2_);    //substituir cor do pixel
                    }
                }
            }

            return img;
        }

        std::string Replace::toString() const {
            std::ostringstream ss;
            ss << name() << " r1:" << r1_ << " g1:" << g1_ << " b1:" << b1_ << " r2:" << r2_ << " g2:" << g2_ << " b2:" << b2_;
            return ss.str();
        }
    }
}