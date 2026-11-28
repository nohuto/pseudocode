/*
 * XREFs of ??_ECLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E0740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E077C (--1CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::~CLanguageCHTIMEBopomofoLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
