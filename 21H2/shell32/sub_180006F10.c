/*
 * XREFs of sub_180006F10 @ 0x180006F10
 * Callers:
 *     sub_180006DE4 @ 0x180006DE4 (sub_180006DE4.c)
 *     sub_1802B8E2C @ 0x1802B8E2C (sub_1802B8E2C.c)
 *     sub_1802B9900 @ 0x1802B9900 (sub_1802B9900.c)
 *     sub_1802BA234 @ 0x1802BA234 (sub_1802BA234.c)
 *     sub_1803618BC @ 0x1803618BC (sub_1803618BC.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 *     sub_18047B890 @ 0x18047B890 (sub_18047B890.c)
 *     sub_18047BB40 @ 0x18047BB40 (sub_18047BB40.c)
 *     sub_1805379B8 @ 0x1805379B8 (sub_1805379B8.c)
 * Callees:
 *     <none>
 */

char *__fastcall sub_180006F10(unsigned int *a1, unsigned int a2)
{
  char *result; // rax

  result = 0LL;
  if ( a1 && (a2 == -1 || a2 < *a1) )
    return (char *)a1 + a1[a2 + 2];
  return result;
}
