/*
 * XREFs of sub_1802489F0 @ 0x1802489F0
 * Callers:
 *     sub_1802498A0 @ 0x1802498A0 (sub_1802498A0.c)
 *     sub_1802A1720 @ 0x1802A1720 (sub_1802A1720.c)
 *     sub_1802B6FD0 @ 0x1802B6FD0 (sub_1802B6FD0.c)
 *     sub_1802C0290 @ 0x1802C0290 (sub_1802C0290.c)
 *     sub_1802C0370 @ 0x1802C0370 (sub_1802C0370.c)
 *     sub_1803C8730 @ 0x1803C8730 (sub_1803C8730.c)
 *     sub_1804012F0 @ 0x1804012F0 (sub_1804012F0.c)
 *     sub_1804013C0 @ 0x1804013C0 (sub_1804013C0.c)
 *     sub_1804014A0 @ 0x1804014A0 (sub_1804014A0.c)
 *     sub_180401570 @ 0x180401570 (sub_180401570.c)
 *     sub_1804C0520 @ 0x1804C0520 (sub_1804C0520.c)
 *     sub_18057F070 @ 0x18057F070 (sub_18057F070.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18024809C @ 0x18024809C (sub_18024809C.c)
 */

__int64 __fastcall sub_1802489F0(__int64 a1)
{
  LPVOID v2; // rax
  __int64 v3; // rdx

  v2 = sub_180114470(0x20uLL);
  v3 = 0LL;
  if ( v2 )
    return sub_18024809C((__int64)v2, a1);
  return v3;
}
