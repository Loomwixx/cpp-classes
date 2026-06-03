#pragma once
#include <Classes/Products/BasicProduct.hpp>
#include <string>

namespace classes
{
class GlassWare : public BasicProduct
{
public:
    GlassWare(const std::string &name, const float size) :
            BasicProduct("GlassWare",
                         name,
                         size,
                         static_cast<classesInterface::ProductLabelFlags>(
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::FRAGILE) |
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::UPWARD)))
    {}
};
}  // namespace classes