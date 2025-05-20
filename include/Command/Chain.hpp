//
// Created by Tiago on 20/05/2025.
//

#ifndef CHAIN_HPP
#define CHAIN_HPP

#include "Command.hpp"
#include "Color.hpp"
using namespace std;

namespace prog {
    namespace command {
        class Chain : public Command {
        private:
            vector<string> files_;      //vector que guarda o nome dos .scrim que vão ser aplicados
            vector<string> processedFiles_;  //vector que guarda o nome dos .scrim já aplicados (para impedir loops)

        public:
            Chain(vector<string>& files, const vector<string>& mainScrimProcessedFiles = {});

            ~Chain();

            Image *apply(Image *img) override;

            std::string toString() const override;
        };
    }
}

#endif //CHAIN_HPP
