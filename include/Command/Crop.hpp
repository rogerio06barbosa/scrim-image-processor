//
// Created by tf040 on 10/05/2025.
//

#ifndef CROP_HPP
#define CROP_HPP

#include "Command.hpp"

namespace prog {
    namespace command {
        class Crop : public Command {
        public:
            Crop(int x, int y, int w, int h);              //construtor

            ~Crop();

            Image *apply(Image *img) override;

            std::string toString() const override;

        private:
            int x_, y_, w_, h_;
        };
    }
}

#endif //CROP_HPP
