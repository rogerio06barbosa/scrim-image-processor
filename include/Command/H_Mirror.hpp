//
// Created by roger06barbosa on 12/05/2025.
//

#ifndef H_MIRROR_HPP
#define H_MIRROR_HPP

#include "Command.hpp"
#include "Color.hpp"

namespace prog {
    namespace command {
        class Hmirror : public Command {
        public:
            Hmirror();        //default constructor

            ~Hmirror();        //destructor

            Image *apply(Image *img) override;        //aplicar substituição dos pixeis na imagem

            std::string toString() const override;      //imprimir comando e atributos
        };
    }
}

#endif //H_MIRROR_HPP
