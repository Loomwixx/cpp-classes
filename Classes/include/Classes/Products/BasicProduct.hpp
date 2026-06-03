#pragma once

#include <Classes/PicoJson/picojson.h>

#include <Classes/Interfaces/IProduct.hpp>
#include <Classes/MagicEnum/magic_enum.hpp>
#include <string>

#include "Classes/Interfaces/ProductFlags.hpp"

namespace classes
{
class BasicProduct : public classesInterface::IProduct
{
protected:  // to be used by the derived classes
    std::string class_;
    std::string name_;
    float size_;
    classesInterface::ProductLabelFlags flags_;

public:
    BasicProduct(std::string className, std::string name, float size, classesInterface::ProductLabelFlags flags) :
            class_(std::move(className)), name_(std::move(name)), size_(size), flags_(flags)
    {}
    ~BasicProduct() override = default;
    BasicProduct(const BasicProduct &) = delete;
    BasicProduct &operator=(const BasicProduct &) = delete;
    BasicProduct(BasicProduct &&) = delete;
    BasicProduct &operator=(BasicProduct &&) = delete;

    std::string name() const override { return name_; }
    float itemSize() const override { return size_; }
    classesInterface::ProductLabelFlags itemFlags() const override { return flags_; }
    picojson::object asJson() const override
    {
        picojson::object result;
        result["class"] = picojson::value(class_);
        result["name"] = picojson::value(name_);
        result["size"] = picojson::value(static_cast<double>(size_));
        picojson::array flagsArr;
        for (const auto &flag : magic_enum::enum_values<classesInterface::ProductLabelFlags>())
        {  // to go through each possible flag
            if (static_cast<bool>(static_cast<uint32_t>(flags_) &
                                  static_cast<uint32_t>(flag)))  // we check wether flag is a part of flags_
            {
                std::string flagName = static_cast<std::string>(magic_enum::enum_name(flag));
                flagsArr.emplace_back(flagName);  // emplace back transforms it into the picojson::value
            }
        }
        result["flags"] = picojson::value(flagsArr);
        return result;
    }

    classesInterface::ProductDescriptionJson serialize() const override { return picojson::value(asJson()).serialize(); }
};
}  // namespace classes