#pragma once
#include "OwnableField.hpp"

namespace Fields {
    class Station: public OwnableField {
        public:
            Station(): OwnableField(0, "", 200, 50) {}
            Station(int position, const std::string &name)
            : OwnableField(position, name, 200, 50) {}
            explicit Station(const nlohmann::json& data)
            : OwnableField(data) {}
            TYPE getInfo() const override { return TYPE::STATION; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<Station>(*this); }
    };
}