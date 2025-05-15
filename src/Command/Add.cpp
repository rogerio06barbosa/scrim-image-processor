//
// Created by roger06barbosa on 15/05/2025.
//

#include "Command/Add.hpp"
#include "Color.hpp"
#include "Image.hpp"
#include "PNG.hpp"
#include <sstream>
#include <string>

using namespace std;

namespace prog {
    namespace command {
        Add::Add(string& filename, rgb_value r, rgb_value g, rgb_value b, int x, int y) : Command("add"), filename_(filename), r_(r), g_(g), b_(b), x_(x), y_(y) {}

        Add::~Add() {}

        Image *Add::apply(Image *img) {
            Image *img_png = loadFromPNG(filename_);

            int x_img = img->width(), y_img = img->height();
            int x_png = img_png->width(), y_png = img_png->height();

            for (int i = 0; i < x_png; i++){
                for (int j = 0; j < y_png; j++){
                    Color pixel = img_png->at(i, j);    //obter cor do pixel de forma individual (com nested loop)

                    if (pixel.red() != r_ || pixel.green() != g_ || pixel.blue() != b_){
                        if (x_ + i >= 0 && x_ + i < x_img && y_ + j >= 0 && y_ + j < y_img){
                            Color &pixel_img = img->at(x_ + i, y_ + j);

                            pixel_img = pixel;
                        }
                    }
                }
            }

            return img;
        }

        std::string Add::toString() const {
            std::ostringstream ss;
            ss << name() << " filename:" << filename_ << " r:" << r_ << " g:" << g_ << " b:" << b_ << " x:" << x_ << " y:" << y_;
            return ss.str();
        }
    }
}