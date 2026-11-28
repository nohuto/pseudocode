/*
 * XREFs of ??_EColorFilteringActiveSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180049610
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorFilteringActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180049530 (--1ColorFilteringActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::ColorFilteringActiveSetting *__fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringActiveSetting *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringActiveSetting::~ColorFilteringActiveSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
