/*
 * XREFs of ??_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1800AA750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800AA59C (--1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::StorageSenseHandlers::CAppListHelper *__fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::`vector deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
