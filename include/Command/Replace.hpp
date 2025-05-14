//
// Created by roger06barbosa on 11/05/2025.
//

#ifndef REPLACE_HPP
#define REPLACE_HPP

#include "Command.hpp"
#include "Color.hpp"

namespace prog {
    namespace command {
        class Replace : public Command {
            rgb_value r1_, g1_, b1_;    //atributos da cor que deve ser substituída
            rgb_value r2_, g2_, b2_;    //atributos da cor que se pretende substituir
        public:
            Replace(rgb_value r1, rgb_value g1, rgb_value b1, rgb_value r2, rgb_value g2, rgb_value b2);       //default constructor

            ~Replace();        //destructor

            Image *apply(Image *img) override;        //aplicar substituição de cores na imagem

            std::string toString() const override;      //imprimir comando e atributos
        };
    }
}

#endif //REPLACE_HPP
