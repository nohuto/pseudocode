/*
 * XREFs of ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z @ 0x698DFFCD
 * Callers:
 *     ?_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z @ 0x698DFEDB (-_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z.c)
 *     ?_LookupForGet@@YGPBUFILECLASSENTRY@@PBG@Z @ 0x698DFF98 (-_LookupForGet@@YGPBUFILECLASSENTRY@@PBG@Z.c)
 * Callees:
 *     ?_SizeOfString@@YGIPBG@Z @ 0x699266AA (-_SizeOfString@@YGIPBG@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 */

int __thiscall CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned __int8 **a3)
{
  unsigned int v4; // eax
  int *v5; // ecx
  const unsigned __int16 *v7; // [esp+0h] [ebp-4h]

  v4 = _SizeOfString(v7);
  return CByteHashTable::_GetValue(this, a2, v4, a3, v5, 0, 0);
}
