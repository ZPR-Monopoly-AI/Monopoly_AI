#pragma once
#include "FinancialField.hpp"

namespace Fields {
    class IncomeTax: public FinancialField {
        public:
            IncomeTax() = default;
            explicit IncomeTax(int position): FinancialField(position, 200) {}
            explicit IncomeTax(const nlohmann::json& data): FinancialField(data) {}
            TYPE getInfo() const override { return TYPE::INCOMETAX; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<IncomeTax>(*this); }
    };
}