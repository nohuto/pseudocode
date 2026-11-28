/*
 * XREFs of sub_1800899D0 @ 0x1800899D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180046018 @ 0x180046018 (sub_180046018.c)
 *     sub_18008A09C @ 0x18008A09C (sub_18008A09C.c)
 *     sub_18008D460 @ 0x18008D460 (sub_18008D460.c)
 */

__int64 __fastcall sub_1800899D0(_QWORD *a1)
{
  __int64 v1; // rsi
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rbp

  v1 = a1[6];
  v3 = 0;
  v4 = *(_QWORD *)(v1 + 40);
  if ( v4 )
  {
    v5 = a1[1];
    if ( (int)sub_18008A09C(v4, v5, a1) < 0 )
      return v3;
    sub_18008D460(v1, v5);
    v1 = a1[6];
  }
  if ( (int)sub_180046018(v1, a1[11], (__int64)a1) >= 0 )
  {
    v3 = 1;
    sub_18008D460(a1[6], a1[11]);
  }
  return v3;
}
