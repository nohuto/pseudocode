/*
 * XREFs of ??_ECExtensionListItemSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AAB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionListItemSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800AA78C (--1CExtensionListItemSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CExtensionListItemSetting *__fastcall SystemSettings::DataModel::CExtensionListItemSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        char a2)
{
  SystemSettings::DataModel::CExtensionListItemSetting::~CExtensionListItemSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
