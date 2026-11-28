/*
 * XREFs of ??_GCNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800690B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180072E94 (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CNarratorUserVerbositySetting *__fastcall SystemSettings::DataModel::CNarratorUserVerbositySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorUserVerbositySetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
