/*
 * XREFs of sub_180595190 @ 0x180595190
 * Callers:
 *     sub_1800C4A84 @ 0x1800C4A84 (sub_1800C4A84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180595190(int *a1, _DWORD *a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    a3 = *a1;
  if ( a3 != *a2 )
  {
    result = 0xFFFFFFFFLL;
    if ( a3 >= *a2 )
      return 1LL;
  }
  return result;
}
