/*
 * XREFs of sub_180298D64 @ 0x180298D64
 * Callers:
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_180298580 @ 0x180298580 (sub_180298580.c)
 *     sub_1803D91D8 @ 0x1803D91D8 (sub_1803D91D8.c)
 *     sub_1803D92D0 @ 0x1803D92D0 (sub_1803D92D0.c)
 *     sub_1803D93C8 @ 0x1803D93C8 (sub_1803D93C8.c)
 *     sub_1803D954C @ 0x1803D954C (sub_1803D954C.c)
 * Callees:
 *     sub_1801E9130 @ 0x1801E9130 (sub_1801E9130.c)
 */

__int64 sub_180298D64(__int64 a1, const void *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1801E9130(a1, a2, va);
}
