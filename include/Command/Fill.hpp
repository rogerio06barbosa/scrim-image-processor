//
// Created by roger06barbosa on 11/05/2025.
//

#ifndef FILL_HPP
#define FILL_HPP

#include "Command.hpp"
#include "Color.hpp"

namespace prog {
    namespace command {
        class Fill : public Command {
            int x_, y_, w_, h_;        //atributos das dimensões da imagem e do retângulo
            rgb_value r_, g_, b_;      //atributos das cores a serem aplicadas

        public:
            Fill(int x, int y, int w, int h, rgb_value r, rgb_value g, rgb_value b);         //default constructor

            ~Fill();        //destructor

            Image *apply(Image *img) override;        //preencher a imagem conforme as condições do retângulo definido

            std::string toString() const override;      //imprimir comando e atributos
        };
    }
}

#endif //FILL_HPP
