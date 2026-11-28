/*
 * XREFs of ??_GCPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007ECC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x18007ECFC (--1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *__fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::~CPCSystemWindowsSubscriptionStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
