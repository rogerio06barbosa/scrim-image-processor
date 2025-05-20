//
// Created by JBispo on 05/04/2025.
//
#include "ScrimParser.hpp"

#include "Command/Blank.hpp"
#include "Command/Save.hpp"
#include "Command/Open.hpp"
#include "Command/Invert.hpp"
#include "Command/Gray_Scale.hpp"
#include "Command/Replace.hpp"
#include "Command/Fill.hpp"
#include "Command/H_Mirror.hpp"
#include "Command/V_Mirror.hpp"
#include "Command/Add.hpp"
#include "Command/Move.hpp"
#include "Command/Slide.hpp"
#include "Command/Scaleup.hpp"
#include "Command/Crop.hpp"
#include "Command/Resize.hpp"
#include "Command/Rotate Left.hpp"
#include "Command/Rotate Right.hpp"
#include "Command/Chain.hpp"
#include "Logger.hpp"

#include <fstream>
#include <string>
#include <vector>
#include <cstdlib>

using std::ifstream;
using std::istream;
using std::string;
using std::vector;

namespace prog {
    ScrimParser::ScrimParser() {
    };

    ScrimParser::~ScrimParser() {
    };


    Scrim *ScrimParser::parseScrim(std::istream &input) {
        // Create vector where commands will be stored
        vector<Command *> commands;

        // Parse commands while there is input in the stream
        string command_name;
        while (input >> command_name) {
            Command *command = parse_command(command_name, input);

            if (command == nullptr) {
                // Deallocate already allocated commands
                for (Command *allocated_command: commands) {
                    delete allocated_command;
                }


                *Logger::err() << "Error while parsing command\n";
                return nullptr;
            }

            commands.push_back(command);
        }

        // Create a new image pipeline
        return new Scrim(commands);
    }


    Scrim *ScrimParser::parseScrim(const std::string &filename) {
        ifstream in(filename);
        return parseScrim(in);
    }

    Command *ScrimParser::parse_command(string command_name, istream &input) {
        if (command_name == "blank") {
            // Read information for Blank command
            int w, h;
            Color fill;
            input >> w >> h >> fill;
            return new command::Blank(w, h, fill);
        }

        if (command_name == "save") {
            // Read information for Save command
            string filename;
            input >> filename;
            return new command::Save(filename);
        }

        if (command_name == "open") {
            // Read information for Open command
            string filename;
            input >> filename;
            return new command::Open(filename);
        }

        if (command_name == "invert") {
            // Read information for Invert command
            return new command::Invert();
        }

        if (command_name == "to_gray_scale") {
            // Read information for Gray_Scale command
            return new command::Gray_Scale();
        }

        if (command_name == "replace") {
            // Read information for Replace command
            int r1, g1, b1, r2, g2, b2;
            input >> r1 >> g1 >> b1 >> r2 >> g2 >> b2;
            return new command::Replace(r1, g1, b1, r2, g2, b2);
        }

        if (command_name == "fill") {
            int x, y, w, h, r, g, b;
            input >> x >> y >> w >> h >> r >> g >> b;
            return new command::Fill(x, y, w, h, r, g, b);
        }

        if (command_name == "crop") {
            int x, y, w, h;
            input >> x >> y >> w >> h;
            return new command::Crop(x, y, w, h);
        }

        if (command_name == "resize") {
            int x, y, w, h;
            input >> x >> y >> w >> h;
            return new command::Resize(x, y, w, h);
        }

        if (command_name == "rotate_left") {
            return new command::RotateLeft();
        }

        if (command_name == "rotate_right") {
            return new command::RotateRight();
        }

        if (command_name == "scaleup") {
            int x, y;
            input >> x >> y;
            return new command::Scaleup(x, y);
        }

        if (command_name == "h_mirror") {
            return new command::Hmirror();
        }

        if (command_name == "v_mirror") {
            return new command::Vmirror();
        }

        if (command_name == "slide") {
            int x,y;
            input >> x >> y;
            return new command::Slide(x,y);
        }

        if (command_name == "add") {
            string filename;
            int r, g, b, x, y;
            input >> filename >> r >> g >> b >> x >> y;
            return new command::Add(filename, r, g, b, x, y);
        }

        if (command_name == "move") {
            int x, y;
            input >> x >> y;
            return new command::Move(x, y);
        }

        if (command_name == "chain") {
            vector<string> filenames;
            string filename;

            while (input >> filename && filename != "end") {
                filenames.push_back(filename);                    //adicionar o nome dos ficheiros ao vector até encontrar "end"
            }


            return new command::Chain(filenames);           //constructor da classe chain (mainScrimProcessedFiles = {}, porque este é o mainScrim)
        }

        *Logger::err() << "Command not recognized: '" + command_name + "'\n";
        return nullptr;
    }
}
