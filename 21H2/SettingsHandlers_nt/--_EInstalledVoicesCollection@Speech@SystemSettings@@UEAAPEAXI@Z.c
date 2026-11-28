/*
 * XREFs of ??_EInstalledVoicesCollection@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800BFED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x1800BFF0C (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Speech::InstalledVoicesCollection *__fastcall SystemSettings::Speech::InstalledVoicesCollection::`vector deleting destructor'(
        SystemSettings::Speech::InstalledVoicesCollection *this,
        char a2)
{
  SystemSettings::Speech::InstalledVoicesCollection::~InstalledVoicesCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
