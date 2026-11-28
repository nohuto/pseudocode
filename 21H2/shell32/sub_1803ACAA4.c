/*
 * XREFs of sub_1803ACAA4 @ 0x1803ACAA4
 * Callers:
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 *     sub_1803AAE60 @ 0x1803AAE60 (sub_1803AAE60.c)
 *     sub_1803AB1C8 @ 0x1803AB1C8 (sub_1803AB1C8.c)
 *     sub_1803ABE24 @ 0x1803ABE24 (sub_1803ABE24.c)
 *     sub_1803AC6F8 @ 0x1803AC6F8 (sub_1803AC6F8.c)
 *     sub_1803AC7F4 @ 0x1803AC7F4 (sub_1803AC7F4.c)
 *     sub_1803AC9E4 @ 0x1803AC9E4 (sub_1803AC9E4.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1803ACAA4(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x32u && *(_DWORD *)(a1 + 3) == 587303731 && *a1 >= (unsigned __int64)a1[5] + 50 )
    return a1;
  else
    return 0LL;
}
