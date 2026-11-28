/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10293FFC
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x102945CB (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IBEXI@Z @ 0x1029A531 (-EofException@InputBuffer@bond@@IBEXI@Z.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@IABH@Z @ 0x1029E437 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simpl.c)
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x102A02FF (-erase@-$vector@HV-$allocator@H@std@@@std@@QAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 */

unsigned int __fastcall bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        int a1,
        int a2,
        unsigned int a3)
{
  unsigned int result; // eax
  _DWORD *v5; // ebx
  _DWORD *i; // esi
  bond::InputBuffer *v7; // edx
  int v8; // edi
  char v9; // cl
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h]

  v11 = 0;
  v12 = a2;
  result = (*(_DWORD *)(a1 + 4) - *(_DWORD *)a1) >> 2;
  if ( a3 < result )
  {
    result = std::vector<int>::erase((int)&v11, (void *)(*(_DWORD *)a1 + 4 * a3), *(void **)(a1 + 4));
LABEL_5:
    a2 = v12;
    goto LABEL_6;
  }
  if ( a3 > result )
  {
    result = std::vector<int>::_Insert_n((int)&v10, *(void **)(a1 + 4), a3 - result, (int)&v11);
    goto LABEL_5;
  }
LABEL_6:
  v5 = *(_DWORD **)(a1 + 4);
  for ( i = *(_DWORD **)a1; i != v5; ++i )
  {
    *(_BYTE *)(a2 + 4) = 0;
    v7 = *(bond::InputBuffer **)a2;
    v8 = *((_DWORD *)v7 + 4);
    if ( *((_DWORD *)v7 + 3) == v8 )
      bond::InputBuffer::EofException(v7, 1u);
    v9 = *(_BYTE *)(v8 + *((_DWORD *)v7 + 2));
    *((_DWORD *)v7 + 4) = v8 + 1;
    a2 = v12;
    result = v9;
    *i = v9;
  }
  return result;
}
