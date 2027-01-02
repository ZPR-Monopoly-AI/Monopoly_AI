#pragma once
#include "Field.hpp"

namespace Fields {
    class GoToJail: public Field {
        public:
            GoToJail() = default;
            explicit GoToJail(int position): Field(position) {}
            explicit GoToJail(const nlohmann::json& data): Field(data) {}
            TYPE getInfo() const override { return TYPE::GOTOJAIL; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<GoToJail>(*this); }
    };
}