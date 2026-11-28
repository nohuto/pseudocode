/*
 * XREFs of sub_1804BF5E0 @ 0x1804BF5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804BF00C @ 0x1804BF00C (sub_1804BF00C.c)
 */

__int64 *__fastcall sub_1804BF5E0(__int64 *lpMem, char a2)
{
  sub_180018090(lpMem + 32);
  sub_18001757C(lpMem + 31);
  sub_1804BF00C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
