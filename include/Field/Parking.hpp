#pragma once
#include "Field.hpp"

namespace Fields {
    class Parking: public Field {
        public:
            Parking() = default;
            explicit Parking(int position): Field(position) {}
            explicit Parking(const nlohmann::json& data): Field(data) {}
            TYPE getInfo() const override { return TYPE::PARKING; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<Parking>(*this); }
    };
}