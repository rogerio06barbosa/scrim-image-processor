//
// Created by roger06barbosa on 10/05/2025.
//

#ifndef INVERT_HPP
#define INVERT_HPP

#include "Command.hpp"
#include "Image.hpp"

namespace prog {
    namespace command {
        class Invert : public Command {
        public:
            Invert();       //default constructor

            ~Invert();      //destructor

            Image *apply(Image *img) override;          //to invert color image

            std::string toString() const override;      //return string representation of the command Invert
        };
    }
}

#endif //INVERT_HPP
