/*
 * XREFs of sub_180325420 @ 0x180325420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032E1A4 @ 0x18032E1A4 (sub_18032E1A4.c)
 */

__int64 __fastcall sub_180325420(__int64 a1)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *(_DWORD *)(a1 + 192) != 3 )
  {
    sub_18032E1A4(a1 - 24, 1LL);
    return 0LL;
  }
  return result;
}
