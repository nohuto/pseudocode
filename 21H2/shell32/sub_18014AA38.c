/*
 * XREFs of sub_18014AA38 @ 0x18014AA38
 * Callers:
 *     sub_180148EA8 @ 0x180148EA8 (sub_180148EA8.c)
 *     sub_180149B78 @ 0x180149B78 (sub_180149B78.c)
 *     sub_18014A1F8 @ 0x18014A1F8 (sub_18014A1F8.c)
 *     sub_18014B6A0 @ 0x18014B6A0 (sub_18014B6A0.c)
 *     sub_18014DA30 @ 0x18014DA30 (sub_18014DA30.c)
 *     sub_18014E914 @ 0x18014E914 (sub_18014E914.c)
 *     sub_18014EE28 @ 0x18014EE28 (sub_18014EE28.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@PEAX@2@PEAU32@@Z @ 0x18014ECC8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXU_Mutex_count_pair@-A0xd833279a@@@std@@@std@.c)
 */

__int64 *__fastcall sub_18014AA38(__int64 *a1)
{
  __int64 *v1; // r8
  __int64 v2; // rcx
  __int64 i; // rax

  v1 = a1;
  v2 = *a1;
  if ( *(_BYTE *)(*(_QWORD *)(v2 + 16) + 25LL) )
  {
    for ( i = *(_QWORD *)(v2 + 8); !*(_BYTE *)(i + 25) && v2 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
    {
      *v1 = i;
      v2 = i;
    }
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>::_Min(
          *(_QWORD *)(v2 + 16),
          0LL,
          v1);
  }
  *v1 = i;
  return v1;
}
