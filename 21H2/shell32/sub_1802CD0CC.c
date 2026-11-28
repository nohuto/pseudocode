/*
 * XREFs of sub_1802CD0CC @ 0x1802CD0CC
 * Callers:
 *     sub_1802CD2BC @ 0x1802CD2BC (sub_1802CD2BC.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

__int64 __fastcall sub_1802CD0CC(_DWORD *a1, unsigned int a2, __int64 *a3)
{
  unsigned int v5; // ebx
  _DWORD *v7; // rax

  if ( a2 < 0x1C || *a1 != 28 || a1[1] != 1 )
    return 2147942413LL;
  v5 = 0;
  if ( !a1[6] )
    return 1LL;
  if ( !*a3 )
  {
    v7 = sub_1800C51B0(16, 4);
    *a3 = (__int64)v7;
    if ( !v7 )
      return 2147942414LL;
  }
  if ( a1[6] )
  {
    do
      sub_180043CB0(*a3, 0x7FFFFFFF, &a1[4 * v5++ + 7]);
    while ( v5 < a1[6] );
  }
  return 0LL;
}
