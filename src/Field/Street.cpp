#include "Field/Street.hpp"
#include "Logger.hpp"

namespace Fields {
    Street::Street(int position, int purchasePrice, int trespassingFee,
        int firstHouseRent, int secondHouseRent, int thirdHouseRent,
        int fourthHouseRent, int fifthHouseRent, const std::string &name, Color streetColor)
        : OwnableField(position, name, purchasePrice, trespassingFee), color(streetColor) {
            housesRent[0] = trespassingFee;
            housesRent[1] = firstHouseRent;
            housesRent[2] = secondHouseRent;
            housesRent[3] = thirdHouseRent;
            housesRent[4] = fourthHouseRent;
            housesRent[5] = fifthHouseRent;
        }

    int Street::purchaseHouse() {
        if (houseCount < Capacity - 1) {
            trespassingFee = housesRent[++houseCount];

            LOG(0, "Housed purchased", position, houseCount);

            return housePrice;
        }

        LOG(2, "Attempted to purchase a house that is above a capacity of the street", position);
        return 0;
    }

    int Street::sellHouse() {
        if (houseCount > 0) {
            trespassingFee = housesRent[--houseCount];

            LOG(0, "Housed sold", position, houseCount);

            return housePrice;
        }

        LOG(2, "Attempted to sell house from an empty street", position);
        return 0;
    }

    std::string Street::save() const {
        std::stringstream ss;
        ss << position << " " << owner << " " << (owned? 1: 0) << " " << (mortgaged? 1: 0) << " " << houseCount;
        return ss.str();
    }

    std::istream& Street::loadSave(std::istream& is) {
        is >> owner >> owned >> mortgaged >> houseCount;
        trespassingFee = housesRent[houseCount];
        return is;
    }

    std::istream& operator>>(std::istream& is, Street& street) {
        std::string curColor;
        is >> street.position >> street.purchasePrice >> street.housesRent[0]
            >> street.housesRent[1] >> street.housesRent[2] >> street.housesRent[3]
            >> street.housesRent[4] >> street.housesRent[5] >> curColor >> std::ws;
        street.trespassingFee = street.housesRent[0];
        if (curColor == "Brown") {
            street.color = Color::Brown;
        }
        else if (curColor == "Lightblue") {
            street.color = Color::Lightblue;
        }
        else if (curColor == "Pink") {
            street.color = Color::Pink;
        }
        else if (curColor == "Orange") {
            street.color = Color::Orange;
        }
        else if (curColor == "Red") {
            street.color = Color::Red;
        }
        else if (curColor == "Yellow") {
            street.color = Color::Yellow;
        }
        else if (curColor == "Green") {
            street.color = Color::Green;
        }
        else if (curColor == "Darkblue") {
            street.color = Color::Darkblue;
        }
        else {
            std::cerr << "Wrond color type for street!" << std::endl;
        }
        std::string curName;
        std::getline(is, curName);
        street.name = curName;
        return is;
    }
}