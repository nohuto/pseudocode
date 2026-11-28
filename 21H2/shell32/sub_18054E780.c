/*
 * XREFs of sub_18054E780 @ 0x18054E780
 * Callers:
 *     sub_18054E110 @ 0x18054E110 (sub_18054E110.c)
 *     sub_18054E2A0 @ 0x18054E2A0 (sub_18054E2A0.c)
 *     sub_18054E520 @ 0x18054E520 (sub_18054E520.c)
 *     sub_18054E84C @ 0x18054E84C (sub_18054E84C.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18054E7F4 @ 0x18054E7F4 (sub_18054E7F4.c)
 */

__int64 __fastcall sub_18054E780(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rbp
  unsigned int v6; // edi
  __int64 v7; // rax

  v3 = a2;
  v6 = 1;
  if ( a3 )
    *a3 = 0LL;
  if ( sub_18054E7F4(a1) )
  {
    v7 = sub_180049680(*(int **)(a1 + 96), v3);
    if ( v7 )
    {
      if ( a3 )
        *a3 = v7;
      return 0;
    }
  }
  return v6;
}
