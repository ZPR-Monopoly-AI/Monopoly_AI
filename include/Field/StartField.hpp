#pragma once
#include "FinancialField.hpp"

namespace Fields {
    class StartField: public Field {
        public:
            StartField() = default;
            explicit StartField(int position): Field(position) {}
            explicit StartField(const nlohmann::json& data): Field(data) {}
            TYPE getInfo() const override { return TYPE::STARTFIELD; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<StartField>(*this); }
    };
}