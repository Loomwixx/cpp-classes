#pragma once
#include <Classes/Products/BasicProduct.hpp>
#include <string>

namespace classes
{
class TV : public BasicProduct
{
public:
    TV(const std::string &name, const float size) :
            BasicProduct("TV",
                         name,
                         size,
                         static_cast<classesInterface::ProductLabelFlags>(
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::FRAGILE) |
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::KEEP_DRY)))
    {}
};
}  // namespace classes