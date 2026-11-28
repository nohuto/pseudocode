/*
 * XREFs of ??_GCLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x1800E31C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E31FC (--1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLanguageAddInputMethodSetting *__fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageAddInputMethodSetting::~CLanguageAddInputMethodSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
