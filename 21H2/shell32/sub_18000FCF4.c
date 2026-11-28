/*
 * XREFs of sub_18000FCF4 @ 0x18000FCF4
 * Callers:
 *     sub_18000FAF0 @ 0x18000FAF0 (sub_18000FAF0.c)
 * Callees:
 *     sub_18008A09C @ 0x18008A09C (sub_18008A09C.c)
 *     sub_18008D460 @ 0x18008D460 (sub_18008D460.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 */

__int64 __fastcall sub_18000FCF4(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rcx

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 )
  {
    v5 = sub_18008A09C(v6, a2, a4);
    if ( a3 )
      sub_180097C9C(a1, a2);
    if ( v5 >= 0 )
      sub_18008D460(a1, a2);
  }
  return (unsigned int)v5;
}
