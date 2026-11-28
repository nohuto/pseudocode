/*
 * XREFs of ??_GCAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801FA6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1801FA6DC (--1CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::StorageSenseHandlers::CAppPackageList *__fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppPackageList::~CAppPackageList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
