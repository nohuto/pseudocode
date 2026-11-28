/*
 * XREFs of ??_GCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18018FCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18018FCFC (--1CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::CCustomAppToolCollection *__fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CCustomAppToolCollection::~CCustomAppToolCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
