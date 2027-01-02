#pragma once
#include "OwnableField.hpp"
#include <nlohmann/json.hpp>

namespace Fields {
    enum class Color {
        Unknown,
        Brown,
        Lightblue,
        Pink,
        Orange,
        Red,
        Yellow,
        Green,
        Darkblue
    };

    NLOHMANN_JSON_SERIALIZE_ENUM(Color, {
        {Color::Unknown, nullptr},
        {Color::Brown, "Brown"},
        {Color::Lightblue, "Lightblue"},
        {Color::Pink, "Pink"},
        {Color::Orange, "Orange"},
        {Color::Red, "Red"},
        {Color::Yellow, "Yellow"},
        {Color::Green, "Green"},
        {Color::Darkblue, "Darkblue"}
    })

    class Street: public OwnableField {
        private:
            static constexpr int Capacity = 6;
            int housePrice = 50;
            int houseCount = 0;
            int housesRent[Capacity];
            Color color;
        public:
            Street() = default;
            Street(int position, int purchasePrice, int trespassingFee,
                int firstHouseRent, int secondHouseRent, int thirdHouseRent,
                int fourthHouseRent, int fifthHouseRent, const std::string &name, Color streetColor);
            explicit Street(const nlohmann::json& data);
            int getHousePrice() const { return housePrice; }
            int getHouseCount() const { return houseCount; }
            TYPE getInfo() const override { return TYPE::STREET; }
            Color getColor() const { return color; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<Street>(*this); }
            int purchaseHouse();
            int sellHouse();
            std::string save() const override;
            std::istream& loadSave(std::istream& is) override;
    };
}