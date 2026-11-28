/*
 * XREFs of sub_180003780 @ 0x180003780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003988 @ 0x180003988 (sub_180003988.c)
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 *     sub_180004080 @ 0x180004080 (sub_180004080.c)
 */

__int64 __fastcall sub_180003780(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  int v6; // ebx
  int v7; // eax
  int v10; // ebp
  int v12; // eax

  v6 = a4 & 3;
  v7 = 0;
  v10 = a1;
  if ( a6 )
  {
    v12 = sub_180003A04(a1, a4 & 3);
    v7 = sub_180004080(v10, a3, v6, a4, v12);
    *a6 = v7;
  }
  sub_180003988(a5, v6, v7, 1, 2, 0);
  return 0LL;
}
