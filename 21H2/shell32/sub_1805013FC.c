/*
 * XREFs of sub_1805013FC @ 0x1805013FC
 * Callers:
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18013514C @ 0x18013514C (sub_18013514C.c)
 */

char __fastcall sub_1805013FC(int **a1)
{
  char v1; // bl
  int i; // edi
  __int64 v4; // rax

  v1 = 0;
  for ( i = 0; i < (int)sub_18013514C((unsigned int **)a1); ++i )
  {
    v4 = sub_180049680(*a1, i);
    if ( *(_QWORD *)(v4 + 1480) && (!*(_WORD *)(v4 + 40) || *(_BYTE *)(v4 + 584)) )
      return 1;
  }
  return v1;
}
