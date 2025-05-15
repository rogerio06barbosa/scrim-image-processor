//
// Created by roger06barbosa on 15/05/2025.
//

#ifndef ADD_HPP
#define ADD_HPP

#include "Command.hpp"
#include "Color.hpp"
#include <string>

using namespace std;

namespace prog {
    namespace command {
        class Add : public Command {
            string filename_;
            rgb_value r_, g_, b_;
            int x_, y_;
        public:
            Add(string& filename, rgb_value r, rgb_value g, rgb_value b, int x, int y);     //default constructor

            ~Add();        //destructor

            Image *apply(Image *img) override;        //aplicar substituição de cores na imagem

            std::string toString() const override;      //imprimir comando e atributos
        };
    }
}

#endif //ADD_HPP
