/*
 * XREFs of ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800694E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006AC84 (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CNarratorVoicesSetting *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::~CNarratorVoicesSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
