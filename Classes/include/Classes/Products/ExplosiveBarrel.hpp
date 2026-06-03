#pragma once
#include <Classes/Products/BasicProduct.hpp>
#include <string>

namespace classes
{
class ExplosiveBarrel : public BasicProduct
{
public:
    ExplosiveBarrel(const std::string &name, const float size) :
            BasicProduct("ExplosiveBarrel",
                         name,
                         size,
                         static_cast<classesInterface::ProductLabelFlags>(
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::EXPLOSIVES) |
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::HANDLE_WITH_CARE)))
    {}
};
}  // namespace classes