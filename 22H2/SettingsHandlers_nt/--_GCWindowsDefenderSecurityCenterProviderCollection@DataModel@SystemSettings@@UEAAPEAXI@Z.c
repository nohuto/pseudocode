/*
 * XREFs of ??_GCWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180184690
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAA@XZ @ 0x1801846CC (--1CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *__fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::`scalar deleting destructor'(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this,
        char a2)
{
  SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::~CWindowsDefenderSecurityCenterProviderCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
