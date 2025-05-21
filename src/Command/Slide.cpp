#include "Command/Slide.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include <sstream>

namespace prog {
    namespace command {
        Slide::Slide(int x, int y) : Command("Slide") , x(x), y(y) {}

        Slide::~Slide() {}

        Image *Slide::apply(Image *img) {
            int x_img = img->width(), y_img = img->height();    //obter as dimensões da imagem para poder trabalhar com os pixeis

            Image *temp_img = new Image(*img);           //criar uma cópia da imagem original

            for (int i = 0; i < x_img; i++) {            //efetuar deslocamento da imagem na horizontal
                for (int j = 0; j < y_img; j++) {
                    if (i+x >= x_img) {                     //verificar se o pixel com o deslocamento ultrapassa o limite direito da imagem
                        img->at(x-(x_img-i), j) = temp_img->at(i, j);
                    }
                    else {                                  //se não ultrapassar o limite direito, então basta somar a distância horizontal que se pretende deslocar à posição do pixel
                        img->at(i+x, j) = temp_img->at(i, j);
                    }
                }
            }

            *temp_img = *img;           //atualizar a cópia da img após o slide na horizontal

            for (int j = 0; j < y_img; j++) {            //efetuar deslocamento da imagem na vertical
                for (int i = 0; i < x_img; i++) {
                    if (j+y >= y_img) {                     //verificar se o pixel com o deslocamento ultrapassa o limite inferior da imagem
                        img->at(i, y-(y_img-j)) = temp_img->at(i, j);
                    }
                    else {                                  //se não ultrapassar o limite inferior, então basta somar a distância vertical que se pretende deslocar à posição do pixel
                        img->at(i, j+y) = temp_img->at(i, j);
                    }
                }
            }

            delete temp_img;            //apagar a cópia da img (evitar leaks de memória)

            return img;
        }

        std::string Slide::toString() const {
            std::ostringstream ss;
            ss << name() << " x:" << x << " y:" << y;
            return ss.str();
        }
    }
}
