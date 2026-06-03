#pragma once
#include <Classes/Products/BasicProduct.hpp>
#include <string>

namespace classes
{
class AcetoneBarrel : public BasicProduct
{
public:
    AcetoneBarrel(const std::string &name, const float size) :
            BasicProduct("AcetoneBarrel",
                         name,
                         size,
                         static_cast<classesInterface::ProductLabelFlags>(
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::FIRE_HAZARDOUS) |
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::ESD_SENSITIVE)))
    {}
};
}  // namespace classes