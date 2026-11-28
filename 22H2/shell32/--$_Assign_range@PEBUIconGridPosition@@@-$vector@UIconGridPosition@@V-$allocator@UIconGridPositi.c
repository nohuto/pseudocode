/*
 * XREFs of ??$_Assign_range@PEBUIconGridPosition@@@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXPEBUIconGridPosition@@0Uforward_iterator_tag@1@@Z @ 0x18014F97C
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180150954 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x180151108 (-_Clear_and_reserve_geometric@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 */

char *__fastcall std::vector<IconGridPosition>::_Assign_range<IconGridPosition const *>(
        char **a1,
        const void *a2,
        __int64 a3)
{
  char *v3; // rdi
  size_t v4; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  char *result; // rax

  v3 = *a1;
  v4 = a3 - (_QWORD)a2;
  v7 = (__int64)((unsigned __int128)((a3 - (__int64)a2) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 1;
  v8 = (v7 >> 63) + v7;
  if ( v8 > (a1[2] - *a1) / 12 )
  {
    std::vector<IconGridPosition>::_Clear_and_reserve_geometric(a1, v8);
    v3 = *a1;
  }
  memmove_0(v3, a2, v4);
  result = &v3[v4];
  a1[1] = &v3[v4];
  return result;
}
