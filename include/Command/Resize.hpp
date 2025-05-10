//
// Created by tf040 on 10/05/2025.
//

#ifndef RESIZE_HPP
#define RESIZE_HPP

#include "Command.hpp"

namespace prog {
    namespace command {
        class Resize : public Command {
        public:
            Resize(int x, int y, int w, int h);              //construtor

            ~Resize();

            Image *apply(Image *img) override;

            std::string toString() const override;

        private:
            int x_, y_, w_, h_;
        };
    }
}

#endif //RESIZE_HPP
