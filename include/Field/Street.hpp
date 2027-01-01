#pragma once
#include "OwnableField.hpp"

namespace Fields {
    enum class Color {
        Brown,
        Lightblue,
        Pink,
        Orange,
        Red,
        Yellow,
        Green,
        Darkblue,
    };

    class Street: public OwnableField {
        private:
            static const int Capacity = 6;
            int housePrice = 50;
            int houseCount = 0;
            int housesRent[Capacity];
            Color color;
        public:
            Street() = default;
            Street(int position, int purchasePrice, int trespassingFee,
                int firstHouseRent, int secondHouseRent, int thirdHouseRent,
                int fourthHouseRent, int fifthHouseRent, const std::string &name, Color streetColor);
            int getHousePrice() const { return housePrice; }
            int getHouseCount() const { return houseCount; }
            TYPE getInfo() const override { return TYPE::STREET; }
            Color getColor() const { return color; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<Street>(*this); }
            int purchaseHouse();
            int sellHouse();
            std::string save() const override;
            std::istream& loadSave(std::istream& is) override;
            ~Street() = default;
            friend std::istream& operator>>(std::istream& is, Street& street);
    };
}