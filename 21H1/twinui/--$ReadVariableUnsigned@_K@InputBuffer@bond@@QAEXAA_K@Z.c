/*
 * XREFs of ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QAEXAA_K@Z @ 0x10295320
 * Callers:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029C226 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YGXAAVInputBuffer@0@AA_K@Z @ 0x10294363 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YGXAAVInputBuffer@0@AA_K@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SGXAAPBDAA_K@Z @ 0x1029B2F8 (-Read@-$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SGXAAPBDAA_K@Z.c)
 */

bond::InputBuffer *__thiscall bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(
        bond::InputBuffer *this,
        _DWORD *a2)
{
  int v3; // ecx
  bond::InputBuffer *result; // eax
  int v5; // [esp+4h] [ebp-4h] BYREF

  v3 = *((_DWORD *)this + 4);
  if ( *((_DWORD *)this + 3) <= (unsigned int)(v3 + 9) )
    return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, a2);
  v5 = v3 + *((_DWORD *)this + 2);
  bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,0>::Read(&v5, a2);
  result = (bond::InputBuffer *)(v5 - *((_DWORD *)this + 2));
  *((_DWORD *)this + 4) = result;
  return result;
}
