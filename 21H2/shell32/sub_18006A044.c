/*
 * XREFs of sub_18006A044 @ 0x18006A044
 * Callers:
 *     sub_180036138 @ 0x180036138 (sub_180036138.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804E4BB0 @ 0x1804E4BB0 (sub_1804E4BB0.c)
 * Callees:
 *     sub_1800C4888 @ 0x1800C4888 (sub_1800C4888.c)
 */

__int64 sub_18006A044()
{
  __int64 result; // rax

  result = sub_1800C4888(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
