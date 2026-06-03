#pragma once
#include <Classes/Products/BasicProduct.hpp>
#include <string>

namespace classes
{
class ElectronicParts : public BasicProduct
{
public:
    ElectronicParts(const std::string &name, const float size) :
            BasicProduct("ElectronicParts",
                         name,
                         size,
                         static_cast<classesInterface::ProductLabelFlags>(
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::KEEP_DRY) |
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::ESD_SENSITIVE)))
    {}
};
}  // namespace classes