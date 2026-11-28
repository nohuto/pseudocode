/*
 * XREFs of ??_GCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801AAE10
 * Callers:
 *     ??_ECCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801ABBD0 (--_ECCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801AAE4C (--1CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *__fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::~CCustomAppToolCollectionEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
