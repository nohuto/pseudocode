/*
 * XREFs of ??_GCLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DFDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DFE1C (--1CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMECangjieLinkSetting::~CLanguageCHTIMECangjieLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
