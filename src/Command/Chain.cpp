//
// Created by Tiago on 20/05/2025.
//

#include "Command/Chain.hpp"
#include "Image.hpp"
#include "Color.hpp"
#include "ScrimParser.hpp"
#include <sstream>
using namespace std;

namespace prog {
    namespace command {

        Chain::Chain(vector<string>& files) : Command("chain")
        {
            files_ = files;                          //guardar nome dos ficheiros nesta chain (a ser aplicados)
        }

        Chain::~Chain() {}

        vector<string> Chain::processedFiles_;        //obter o nome dos .scrim já aplicados pelo .scrim que está a aplicar este (para impedir repetições)

        Image* Chain::apply(Image* img)
        {
            for (const string& filename : files_) {

                bool processed = false;
                for (const string& processedFile : processedFiles_) {
                    if (processedFile == filename) {
                        processed = true;                                          //verificar se o ficheiro já foi aplicado, se sim passa para o próximo
                        break;
                    }
                }

                if (processed)
                {
                    continue;
                }

                processedFiles_.push_back(filename);                 //adicionar nome do ficheiro ao vector de ficheiros já processados

                ScrimParser parser;
                Scrim* scrim = parser.parseScrim(filename);              //criar objeto scrim com os comandos do ficheiro

                for (Command* cmd : scrim->getCommands()) {
                    const string& name = cmd->name();

                    if (name == "Chain") {              //processar os comandos do ficheiro associados à chain recursivamente
                        img = cmd->apply(img);          //atualizar a img
                    }
                    else if (name != "Blank" && name != "Open" && name != "Save") {
                        cmd->apply(img);                                  //iterar sobre os comandos do ficheiro e aplicá-los à imagem
                    }

                }
                processedFiles_.pop_back();      //remove o file após este ser processado
                delete scrim;             //apagar scrim
            }
            return img;
        }

        std::string Chain::toString() const
        {
            string res = "chain";
            for (const string& filename : files_) {
                res += " " + filename;
            }
            return res;
        }

    }
}