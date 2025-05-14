//
// Created by roger06barbosa on 10/05/2025.
//

#ifndef GRAY_SCALE_HPP
#define GRAY_SCALE_HPP

#include "Command.hpp"
#include "Image.hpp"

namespace prog {
    namespace command {
        class Gray_Scale : public Command {
        public:
            Gray_Scale();       //default constructor

            ~Gray_Scale();      //destructor

            Image *apply(Image *img) override;          //convert the image to grayscale

            std::string toString() const override;      //return string representation of the command Gray_Scale
        };
    }
}

#endif //GRAY_SCALE_HPP
