/*
 * XREFs of ??_ECLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D90F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D912C (--1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLunarCalendarLanguageSetting *__fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLunarCalendarLanguageSetting::~CLunarCalendarLanguageSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
