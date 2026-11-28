/*
 * XREFs of ??_GCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E0AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E0B0C (--1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::~CLanguageCHSIMEWubiLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
