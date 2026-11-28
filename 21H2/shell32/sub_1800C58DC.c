/*
 * XREFs of sub_1800C58DC @ 0x1800C58DC
 * Callers:
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180501468 @ 0x180501468 (sub_180501468.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18013514C @ 0x18013514C (sub_18013514C.c)
 */

char __fastcall sub_1800C58DC(int **a1)
{
  char v2; // bl
  int v3; // edi
  __int64 v4; // rax

  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= (int)sub_18013514C(a1) )
      break;
    v4 = sub_180049680(*a1, v3);
    if ( *(_QWORD *)(v4 + 1480) && *(_WORD *)(v4 + 40) && !*(_BYTE *)(v4 + 584) )
      v2 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
