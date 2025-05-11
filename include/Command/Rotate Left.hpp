//
// Created by tf040 on 11/05/2025.
//

#ifndef ROTATE_LEFT_HPP
#define ROTATE_LEFT_HPP

#include "Command.hpp"

namespace prog {
    namespace command {
        class RotateLeft : public Command {
        public:
            RotateLeft();              //construtor

            ~RotateLeft();

            Image *apply(Image *img) override;

            std::string toString() const override;
        };
    }
}

#endif //ROTATE_LEFT_HPP
