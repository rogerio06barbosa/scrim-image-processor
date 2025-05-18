//
// Created by roger06barbosa on 18/05/2025.
//

#ifndef MOVE_HPP
#define MOVE_HPP

#include "Command.hpp"
#include "Color.hpp"

namespace prog {
    namespace command {
        class Move : public Command {
            int x_, y_;      //atributos das coordenadas para mover a imagem
        public:
            Move(int x, int y);        //default constructor

            ~Move();        //destructor

            Image *apply(Image *img) override;        //aplicar o deslocamento da imagem

            std::string toString() const override;      //imprimir comando e atributos
        };
    }
}

#endif //MOVE_HPP
