/*
 * XREFs of sub_1803BFC30 @ 0x1803BFC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_18010A2C0 @ 0x18010A2C0 (sub_18010A2C0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void **__fastcall sub_1803BFC30(void **lpMem, char a2)
{
  sub_1800A2B50(lpMem + 16);
  sub_18010A2C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
