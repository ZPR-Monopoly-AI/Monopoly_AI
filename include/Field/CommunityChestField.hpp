#pragma once
#include "EventField.hpp"

namespace Fields {
    class CommunityChestField: public EventField {
        public:
            CommunityChestField() = default;
            explicit CommunityChestField(int position): EventField(position) {}
            explicit CommunityChestField(const nlohmann::json& data): EventField(data) {}
            TYPE getInfo() const override { return TYPE::COMMUNITYCHESTFIELD; }
            std::unique_ptr<Field> clone() const override { return std::make_unique<CommunityChestField>(*this); }
    };
}