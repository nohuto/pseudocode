/*
 * XREFs of ?Skip@InputBuffer@bond@@QAEXI@Z @ 0x1029C387
 * Callers:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029C226 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall bond::InputBuffer::Skip(bond::InputBuffer *this, unsigned int a2)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 4);
  if ( a2 <= *((_DWORD *)this + 3) - v2 )
    *((_DWORD *)this + 4) = v2 + a2;
}
