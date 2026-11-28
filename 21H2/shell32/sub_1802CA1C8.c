/*
 * XREFs of sub_1802CA1C8 @ 0x1802CA1C8
 * Callers:
 *     sub_1802C9F1C @ 0x1802C9F1C (sub_1802C9F1C.c)
 *     sub_1802CB334 @ 0x1802CB334 (sub_1802CB334.c)
 *     sub_1803186B0 @ 0x1803186B0 (sub_1803186B0.c)
 *     sub_18043C3D8 @ 0x18043C3D8 (sub_18043C3D8.c)
 *     sub_180465D7C @ 0x180465D7C (sub_180465D7C.c)
 *     sub_1804C15B0 @ 0x1804C15B0 (sub_1804C15B0.c)
 *     sub_18051EEF8 @ 0x18051EEF8 (sub_18051EEF8.c)
 *     sub_18052B76C @ 0x18052B76C (sub_18052B76C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

__int64 *__fastcall sub_1802CA1C8(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_18001C714(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_180018090(&v5);
  }
  return a1;
}
