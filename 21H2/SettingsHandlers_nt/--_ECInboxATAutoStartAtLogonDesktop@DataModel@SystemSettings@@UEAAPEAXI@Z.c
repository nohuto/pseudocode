/*
 * XREFs of ??_ECInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180066FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180072798 (--1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *__fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::`vector deleting destructor'(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
