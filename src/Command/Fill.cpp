//
// Created by roger06barbosa on 11/05/2025.
//

#include "Command/Fill.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Fill::Fill(int x, int y, int w, int h, rgb_value r, rgb_value g, rgb_value b) : Command("fill"), x_(x), y_(y), w_(w), h_(h), r_(r), g_(g), b_(b) {}

        Fill::~Fill() {}

        Image *Fill::apply(Image *img) {
            int x_img = img->width(), y_img = img->height();    //obter as dimensões da imagem para poder trabalhar com os pixeis

            for (int i = x_; i < x_ + w_; i++){
                for (int j = y_; j < y_ + h_; j++){
                    if (i <= x_img && j <= y_img){
                        Color &pixel = img->at(i, j);    //obter cor do pixel de forma individual (com nested loop)

                        pixel = Color(r_, g_, b_);
                    }
                }
            }

            return img;
        }

        std::string Fill::toString() const {
            std::ostringstream ss;
            ss << name() << " x:" << x_ << " y:" << y_ << " w:" << w_ << " h:" << h_ << " r:" << r_ << " g:" << g_ << " b:" << b_;
            return ss.str();
        }
    }
}