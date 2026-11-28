/*
 * XREFs of sub_18052B520 @ 0x18052B520
 * Callers:
 *     sub_18052B740 @ 0x18052B740 (sub_18052B740.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18052B520(__int64 *lpMem)
{
  sub_180055200((__int64)(lpMem + 17));
  sub_180018090(lpMem + 16);
  sub_180055200((__int64)(lpMem + 12));
  sub_180055200((__int64)(lpMem + 9));
  sub_180055200((__int64)(lpMem + 6));
  sub_180055200((__int64)(lpMem + 3));
  sub_18011498C(lpMem);
  return lpMem;
}
