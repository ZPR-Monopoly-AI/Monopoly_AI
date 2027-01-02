#pragma once
#include "EventField.hpp"

namespace Fields {
    class ChanceField: public EventField {
        public:
            ChanceField() = default;
            explicit ChanceField(int position): EventField(position) {}
            explicit ChanceField(const nlohmann::json& data): EventField(data) {}
            TYPE getInfo() const override { return TYPE::CHANCEFIELD; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<ChanceField>(*this); }
    };
}