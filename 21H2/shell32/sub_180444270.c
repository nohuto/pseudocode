/*
 * XREFs of sub_180444270 @ 0x180444270
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804422B0 @ 0x1804422B0 (sub_1804422B0.c)
 */

__int64 __fastcall sub_180444270(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 == 78 && a3 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
    return sub_1804422B0(a5);
  return result;
}
