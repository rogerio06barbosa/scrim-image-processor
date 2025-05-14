//
// Created by roger06barbosa on 12/05/2025.
//

#ifndef V_MIRROR_HPP
#define V_MIRROR_HPP

#include "Command.hpp"
#include "Color.hpp"

namespace prog {
    namespace command {
        class Vmirror : public Command {
        public:
            Vmirror();        //default constructor

            ~Vmirror();        //destructor

            Image *apply(Image *img) override;        //aplicar substituição dos pixeis na imagem

            std::string toString() const override;      //imprimir comando e atributos
        };
    }
}

#endif //V_MIRROR_HPP
