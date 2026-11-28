/*
 * XREFs of ??_GInstalledVoicesDescription@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800BFCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InstalledVoicesDescription@Speech@SystemSettings@@UEAA@XZ @ 0x1800BFB60 (--1InstalledVoicesDescription@Speech@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Speech::InstalledVoicesDescription *__fastcall SystemSettings::Speech::InstalledVoicesDescription::`scalar deleting destructor'(
        SystemSettings::Speech::InstalledVoicesDescription *this,
        char a2)
{
  SystemSettings::Speech::InstalledVoicesDescription::~InstalledVoicesDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
