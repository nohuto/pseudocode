/*
 * XREFs of ??_ECDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B5688
 * Callers:
 *     ??_ECDefaultInputMethodListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800B6960 (--_ECDefaultInputMethodListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B56C4 (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CDefaultInputMethodListSetting *__fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDefaultInputMethodListSetting::~CDefaultInputMethodListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
