/*
 * XREFs of ??_GCRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D4090 (--1CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *__fastcall SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::~CRegionAdvancedPageLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
