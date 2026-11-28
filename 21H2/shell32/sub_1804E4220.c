/*
 * XREFs of sub_1804E4220 @ 0x1804E4220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5604 @ 0x1800C5604 (sub_1800C5604.c)
 */

__int64 __fastcall sub_1804E4220(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    if ( *a2 == 8 )
    {
      sub_1800C5604(a2 + 1, (__int64)a2);
      return 0LL;
    }
  }
  return result;
}
