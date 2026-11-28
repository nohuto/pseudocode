/*
 * XREFs of sub_18038012C @ 0x18038012C
 * Callers:
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x180380F6C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void *__fastcall sub_18038012C(void *a1)
{
  CoTaskMemFree(*((LPVOID *)a1 + 1));
  sub_1800056F0((__int64 *)a1 + 2);
  sub_1800056F0((__int64 *)a1);
  sub_18011498C(a1);
  return a1;
}
