/*
 * XREFs of ??_ECLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DF1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DF22C (--1CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLanguageJPNIMELinkSetting *__fastcall SystemSettings::DataModel::CLanguageJPNIMELinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageJPNIMELinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageJPNIMELinkSetting::~CLanguageJPNIMELinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
