/*
 * XREFs of sub_1803EE820 @ 0x1803EE820
 * Callers:
 *     sub_1803EF070 @ 0x1803EF070 (sub_1803EF070.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803EE75C @ 0x1803EE75C (sub_1803EE75C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall sub_1803EE820(
        Concurrency::details::UMSFreeThreadProxy *lpMem,
        char a2)
{
  sub_1803EE75C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
