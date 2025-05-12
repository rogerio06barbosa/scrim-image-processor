//
// Created by Tiago on 12/05/2025.
//

#ifndef SCALEUP_HPP
#define SCALEUP_HPP

#include "Command.hpp"

namespace prog {
    namespace command {
        class Scaleup : public Command {
        public:
            Scaleup(int x, int y);              //construtor

            ~Scaleup();

            Image *apply(Image *img) override;

            std::string toString() const override;

        private:
            int x_, y_;
        };
    }
}

#endif //SCALEUP_HPP
