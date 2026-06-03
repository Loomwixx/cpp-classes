#pragma once
#include <Classes/Products/BasicProduct.hpp>
#include <string>

namespace classes
{
class IndustrialServerRack : public BasicProduct
{
public:
    IndustrialServerRack(const std::string &name, const float size) :
            BasicProduct("IndustrialServerRack",
                         name,
                         size,
                         static_cast<classesInterface::ProductLabelFlags>(
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::UPWARD) |
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::KEEP_DRY) |
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::HANDLE_WITH_CARE) |
                                 static_cast<uint32_t>(classesInterface::ProductLabelFlags::ESD_SENSITIVE)))
    {}
};
}  // namespace classes