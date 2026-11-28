/*
 * XREFs of ??$Read@G@InputBuffer@bond@@QAEXAAG@Z @ 0x1029493C
 * Callers:
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAW4BondDataType@3_bond_enumerators@2@AAG@Z @ 0x1029B57D (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAW4BondDataType@3_bond_enum.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAE_NXZ @ 0x1029B600 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAE_NXZ.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531 (-EofException@InputBuffer@bond@@IBEXI@Z.c)
 */

_WORD *__thiscall bond::InputBuffer::Read<unsigned short>(bond::InputBuffer *this, _WORD *a2)
{
  int v3; // eax
  int v4; // ecx
  _WORD *result; // eax

  v3 = *((_DWORD *)this + 3);
  v4 = *((_DWORD *)this + 4);
  if ( (unsigned int)(v3 - v4) < 2 )
    bond::InputBuffer::EofException(this, 2u);
  result = a2;
  *a2 = *(_WORD *)(v4 + *((_DWORD *)this + 2));
  *((_DWORD *)this + 4) += 2;
  return result;
}
