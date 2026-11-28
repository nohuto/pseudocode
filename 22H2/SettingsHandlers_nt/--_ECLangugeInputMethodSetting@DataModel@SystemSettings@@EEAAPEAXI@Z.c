/*
 * XREFs of ??_ECLangugeInputMethodSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x1800E2940
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E297C (--1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLangugeInputMethodSetting *__fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLangugeInputMethodSetting::~CLangugeInputMethodSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
