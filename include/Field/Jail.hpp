#pragma once
#include "Field.hpp"

namespace Fields {
    class Jail: public Field {
        public:
            Jail() = default;
            explicit Jail(int position): Field(position) {}
            explicit Jail(const nlohmann::json& data): Field(data) {}
            TYPE getInfo() const override { return TYPE::JAIL; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<Jail>(*this); }
    };
}