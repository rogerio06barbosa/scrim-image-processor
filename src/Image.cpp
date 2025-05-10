#include "Image.hpp"

namespace prog {
    Image::Image(int w, int h, const Color &fill) {
        width_ = w;                                     //construtor default
        height_ = h;
        fill_color_ = fill;

        data_.resize(height_);                  //inicializaçao da matriz data_ com as dimensões
        for (int i = 0; i < height_; ++i) {     //da imagem e preenche-la com a cor dada
            data_[i].resize(width_, fill);
        }
    }

    Image::~Image() {
    }                              //destrutor (a classe vector lida automaticamente com a memória)

    int Image::width() const {
        return width_;
    }
                                                               //member functions para
    int Image::height() const {                                //retornar as dimensões da imagem
        return height_;
    }

    Color &Image::at(int x, int y) {
		return data_[y][x];           //obter e definir cor numa dada posição
    }

    const Color &Image::at(int x, int y) const {
        return data_[y][x];                             //obter cor numa dada posição
    }

    Color Image::fill_color() const {
        return fill_color_;
    }
}
