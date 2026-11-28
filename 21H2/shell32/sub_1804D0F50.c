/*
 * XREFs of sub_1804D0F50 @ 0x1804D0F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D1160 @ 0x1804D1160 (sub_1804D1160.c)
 */

__int64 __fastcall sub_1804D0F50(__int64 a1, void *a2, __int16 a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( (a3 & 0xE001) == 0 )
    return sub_1804D1160(a2);
  return result;
}
