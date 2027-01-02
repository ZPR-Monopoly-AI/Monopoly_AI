#pragma once
#include "Field.hpp"
#include <fstream>
#include <sstream>

namespace Fields {
    class OwnableField: public Field {
        protected:
            std::string name;
            int purchasePrice;
            int trespassingFee;
            bool owned = false;
            bool mortgaged = false;
            size_t owner = 0;
        public:
            OwnableField() = default;
            OwnableField(int position, const std::string &name, int purchasePrice, int trespassingFee = 0)
                : Field(position), name(name), purchasePrice(purchasePrice), trespassingFee(trespassingFee) {}
            explicit OwnableField(const nlohmann::json& data)
                : Field(data), name(data.at("effect").at("name").get<std::string>()), purchasePrice(data.at("effect").at("purchasePrice").get<int>()), trespassingFee(data.at("effect").at("trespassingFee").get<int>()) {}
            std::string getName() const { return name; }
            int getPurchasePrice() const { return purchasePrice; }
            virtual TYPE getInfo() const = 0;
            size_t getOwner() const;
            virtual int getRent() const { return trespassingFee; }
            bool isOwned() const { return owned; }
            bool isMortgaged() const { return mortgaged; }
            int mortgage();
            int unmortgage();
            int setOwner(const size_t newOwner);
            int removeOwner();
            void setTrespassingFee(int newRent) { trespassingFee = newRent; }
            virtual std::string save() const;
            virtual ~OwnableField() = default;
            virtual std::istream& loadSave(std::istream& is);
            friend std::ostream& operator<<(std::ostream& os, const OwnableField& ownableField);
    };
}