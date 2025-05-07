#ifndef __prog_Image_hpp__
#define __prog_Image_hpp__

#include "Color.hpp"
#include <vector>

namespace prog {
    class Image {
    private:
		int width_;
        int height_;
        std::vector<Color> pixels_; //também pode ser std::vector<std::vector<Color>> o que é mais intuitivo mas menos eficiente em termos de desempenho
    
	public:
        Image(int w, int h, const Color &fill = {255, 255, 255});

        ~Image();

        int width() const;

        int height() const;

        Color &at(int x, int y);

        const Color &at(int x, int y) const;
    };
}
#endif
