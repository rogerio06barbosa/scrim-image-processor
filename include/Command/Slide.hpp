//
// Created by User on 14/05/2025.
//

#ifndef SLIDE_HPP
#define SLIDE_HPP
#include "Command.hpp"
#include "Color.hpp"

namespace prog {
    namespace command {
        class Slide : public Command {
        public:
            Slide(int x, int y);

            ~Slide();

            Image *apply(Image *img) override;

            std::string toString() const override;


        private:

            int x;
            int y;


        };
    }
}
#endif //SLIDE_HPP
