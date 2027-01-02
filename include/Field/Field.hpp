#pragma once
#include <iostream>
#include <memory>
#include <nlohmann/json.hpp>

namespace Fields {
    enum class TYPE {
        UNKNOWN,
        STREET,
        UTILITY,
        STATION,
        CHANCEFIELD,
        COMMUNITYCHESTFIELD,
        JAIL,
        GOTOJAIL,
        PARKING,
        STARTFIELD,
        INCOMETAX,
        LUXURYTAX
    };

    NLOHMANN_JSON_SERIALIZE_ENUM(TYPE, {
        {TYPE::UNKNOWN, nullptr},
        {TYPE::STREET, "street"},
        {TYPE::UTILITY, "utility"},
        {TYPE::CHANCEFIELD, "chancefield"},
        {TYPE::COMMUNITYCHESTFIELD, "communityChestField"},
        {TYPE::JAIL, "jail"},
        {TYPE::GOTOJAIL, "goToJail"},
        {TYPE::PARKING, "parking"},
        {TYPE::STARTFIELD, "startField"},
        {TYPE::INCOMETAX, "incomeTax"},
        {TYPE::LUXURYTAX, "luxuryTax"},
    })

    class Field {
        protected:
            int position;
        public:
            Field() = default;
            Field(int position): position(position) {}
            explicit Field(const nlohmann::json& data): position(data.at("fieldId").get<int>()) {}
            int getPosition() { return position; }
            virtual TYPE getInfo() const = 0;
            virtual std::unique_ptr<Field> clone() const = 0;
    };
}