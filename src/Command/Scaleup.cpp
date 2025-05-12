//
// Created by Tiago on 12/05/2025.
//

#include "Command/Scaleup.hpp"
#include "Image.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Scaleup::Scaleup(int x, int y) : Command("Scaleup") {
            x_ = x;
            y_ = y;
        }

        Scaleup::~Scaleup(){}

        Image *Scaleup::apply(Image *img) {
            Image *scaled = new Image(img->width()*x_, img->height()*y_);       //criar imagem com as dimensões da original
                                                                                    //respetivamente multiplicadas pelos argumentos x e y

            for (int i = 0; i < img->height(); i++) {
                for (int j = 0; j < img->width(); j++) {        //percorrer todos os pixeis da imagem original

                    for (int k = 0; k < y_; k++) {
                        for (int l = 0; l < x_; l++) {                                     //percorrer todos os pixeis da nova imagem

                            scaled->at(j * x_ + l, i * y_ + k) = img->at(j, i);      //copiar os pixeis da imagem original para
                                                                                             //a nova imagem um dado número de vezes definido
                        }                                                                    //pelos parametros x_(horizontalmente) e y_(verticalmente)
                    }

                }
            }

            delete img;
            return scaled;
        }

        std::string Scaleup::toString() const {
            std::ostringstream ss;
            ss << name() << " x:" << x_ << " y:" << y_;
            return ss.str();
        }
    }
}