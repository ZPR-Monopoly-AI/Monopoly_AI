#pragma once
#include "FinancialField.hpp"

namespace Fields {
    class LuxuryTax: public FinancialField {
        public:
            LuxuryTax() = default;
            explicit LuxuryTax(int position): FinancialField(position, 100) {}
            explicit LuxuryTax(const nlohmann::json& data): FinancialField(data) {}
            TYPE getInfo() const override { return TYPE::LUXURYTAX; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<LuxuryTax>(*this); }
    };
}