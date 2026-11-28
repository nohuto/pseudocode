/*
 * XREFs of ??_ECDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D3C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3B1C (--1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::~CDateTimeFormatDisplayStringSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
