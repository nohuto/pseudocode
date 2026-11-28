/*
 * XREFs of ??_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x1800E3690
 * Callers:
 *     ??_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@GCA@EAAPEAXI@Z @ 0x1800E5330 (--_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E36CC (--1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::~CLanguageInstalledInputMethodsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
