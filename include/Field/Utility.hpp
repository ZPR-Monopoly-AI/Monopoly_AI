#pragma once
#include "OwnableField.hpp"
#include <nlohmann/json.hpp>

namespace Fields {
    class Utility: public OwnableField {
        public:
            Utility(): OwnableField(0, "", 150) {}
            Utility(int position, const std::string &name)
            : OwnableField(position, name, 150) {}
            explicit Utility(const nlohmann::json& data)
            : OwnableField(data.at("fieldId").get<int>(), data.at("effect").at("name").get<std::string>(), data.at("effect").at("purchasePrice").get<int>()) {}
            TYPE getInfo() const override { return TYPE::UTILITY; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<Utility>(*this); }
            int getRent(int diceSum) const { return diceSum * 4; }
    };
}