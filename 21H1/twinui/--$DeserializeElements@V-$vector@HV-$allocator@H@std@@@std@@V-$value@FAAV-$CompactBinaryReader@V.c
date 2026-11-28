/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10294094
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x102945CB (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z @ 0x1029528B (--$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@IABH@Z @ 0x1029E437 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simpl.c)
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x102A02FF (-erase@-$vector@HV-$allocator@H@std@@@std@@QAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 */

unsigned int __fastcall bond::DeserializeElements<std::vector<int>,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        int a1,
        int a2,
        unsigned int a3)
{
  unsigned int result; // eax
  unsigned int *v6; // edi
  unsigned int *i; // esi
  bond::InputBuffer *v8; // ecx
  int v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  result = (*(_DWORD *)(a1 + 4) - *(_DWORD *)a1) >> 2;
  if ( a3 >= result )
  {
    if ( a3 > result )
      result = std::vector<int>::_Insert_n((int)&v9, *(void **)(a1 + 4), a3 - result, (int)&v10);
  }
  else
  {
    result = std::vector<int>::erase((int)&v10, (void *)(*(_DWORD *)a1 + 4 * a3), *(void **)(a1 + 4));
  }
  v6 = *(unsigned int **)(a1 + 4);
  for ( i = *(unsigned int **)a1; i != v6; ++i )
  {
    v8 = *(bond::InputBuffer **)a2;
    *(_BYTE *)(a2 + 4) = 0;
    bond::InputBuffer::ReadVariableUnsigned<unsigned short>(v8, (int)&v10);
    result = (__int16)-(v10 & 1);
    *i = result ^ ((unsigned __int16)v10 >> 1);
  }
  return result;
}
