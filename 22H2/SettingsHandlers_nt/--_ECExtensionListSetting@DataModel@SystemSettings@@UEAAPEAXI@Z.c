/*
 * XREFs of ??_ECExtensionListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AA5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A9F48 (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CExtensionListSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CExtensionListSetting::~CExtensionListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
