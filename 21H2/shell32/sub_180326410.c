/*
 * XREFs of sub_180326410 @ 0x180326410
 * Callers:
 *     sub_180326370 @ 0x180326370 (sub_180326370.c)
 * Callees:
 *     sub_180330D38 @ 0x180330D38 (sub_180330D38.c)
 */

__int64 __fastcall sub_180326410(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 25) )
    return 2147549183LL;
  result = sub_180330D38(a1, 2LL);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 25) = 1;
  return result;
}
