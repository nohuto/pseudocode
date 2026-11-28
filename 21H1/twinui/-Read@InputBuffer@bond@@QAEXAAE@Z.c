/*
 * XREFs of ?Read@InputBuffer@bond@@QAEXAAE@Z @ 0x1029B4C6
 * Callers:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YGXAAVInputBuffer@0@AAG@Z @ 0x102942EF (--$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YGXAAVInputBuffer@0@AAG@Z.c)
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YGXAAVInputBuffer@0@AAI@Z @ 0x1029432C (--$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YGXAAVInputBuffer@0@AAI@Z.c)
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YGXAAVInputBuffer@0@AA_K@Z @ 0x10294363 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YGXAAVInputBuffer@0@AA_K@Z.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1029B4F3 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAU-$pair@W4BondDataT.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029B531 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAW4BondDataType@3_bo.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAW4BondDataType@3_bond_enumerators@2@AAG@Z @ 0x1029B57D (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAW4BondDataType@3_bond_enum.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531 (-EofException@InputBuffer@bond@@IBEXI@Z.c)
 */

void __thiscall bond::InputBuffer::Read(bond::InputBuffer *this, unsigned __int8 *a2)
{
  int v2; // esi

  v2 = *((_DWORD *)this + 4);
  if ( *((_DWORD *)this + 3) == v2 )
    bond::InputBuffer::EofException(this, 1u);
  *a2 = *(_BYTE *)(v2 + *((_DWORD *)this + 2));
  *((_DWORD *)this + 4) = v2 + 1;
}
