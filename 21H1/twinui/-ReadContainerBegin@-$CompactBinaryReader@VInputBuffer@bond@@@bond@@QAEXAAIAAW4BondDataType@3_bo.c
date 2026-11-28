/*
 * XREFs of ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029B531
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x10293EFB (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAAV-$CompactBinaryReader@.c)
 *     ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YGXAAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@ABV?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x10293F95 (--$DeserializeContainer@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadial.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029C226 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z @ 0x102952C9 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z.c)
 *     ?Read@InputBuffer@bond@@QAEXAAE@Z @ 0x1029B4C6 (-Read@InputBuffer@bond@@QAEXAAE@Z.c)
 */

int __thiscall bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(
        bond::InputBuffer *this,
        int *a2,
        int *a3)
{
  unsigned __int8 v4; // cl
  unsigned int v5; // esi
  int result; // eax
  unsigned __int8 v7; // [esp+Bh] [ebp-1h] BYREF

  bond::InputBuffer::Read(this, &v7);
  v4 = v7;
  v5 = v7;
  *a3 = v7 & 0x1F;
  if ( *((_WORD *)this + 10) != 2 || (v4 & 0xE0) == 0 )
    return bond::InputBuffer::ReadVariableUnsigned<unsigned int>(this, a2);
  result = (int)a2;
  *a2 = (v5 >> 5) - 1;
  return result;
}
