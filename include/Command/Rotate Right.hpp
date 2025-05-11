//
// Created by tf040 on 11/05/2025.
//

#ifndef ROTATE_RIGHT_HPP
#define ROTATE_RIGHT_HPP

#include "Command.hpp"

namespace prog {
    namespace command {
        class RotateRight : public Command {
        public:
            RotateRight();              //construtor

            ~RotateRight();

            Image *apply(Image *img) override;

            std::string toString() const override;
        };
    }
}

#endif //ROTATE_RIGHT_HPP
