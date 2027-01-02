#pragma once
#include "Field.hpp"

namespace Fields {
    class EventField: public Field {
        public:
            EventField() = default;
            explicit EventField(int position): Field(position) {}
            explicit EventField(const nlohmann::json& data): Field(data) {}
            virtual TYPE getInfo() const = 0;
    };
}