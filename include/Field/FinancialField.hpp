#pragma once
#include "Field.hpp"

namespace Fields {
    class FinancialField: public Field {
        protected:
            int income;
        public:
            FinancialField() = default;
            FinancialField(int position, int income): Field(position), income(income) {}
            explicit FinancialField(const nlohmann::json& data): Field(data), income(data.at("effect").at("value").get<int>()) {}
            int getIncome() const { return income; }
            virtual TYPE getInfo() const = 0;
    };
}