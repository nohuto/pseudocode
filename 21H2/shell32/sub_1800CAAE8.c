/*
 * XREFs of sub_1800CAAE8 @ 0x1800CAAE8
 * Callers:
 *     sub_1800369A8 @ 0x1800369A8 (sub_1800369A8.c)
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 *     sub_1800C5224 @ 0x1800C5224 (sub_1800C5224.c)
 * Callees:
 *     sub_1800C8330 @ 0x1800C8330 (sub_1800C8330.c)
 *     sub_1800CAB58 @ 0x1800CAB58 (sub_1800CAB58.c)
 *     sub_1800CAC24 @ 0x1800CAC24 (sub_1800CAC24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CAAE8(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edx
  int v4; // r8d

  sub_1800CAC24(a1);
  *(_QWORD *)v2 = &off_1805C12B0;
  *(_DWORD *)(v2 + 624) = v3;
  *(_QWORD *)(v2 + 1468) = 0LL;
  *(_WORD *)(v2 + 1476) = 0;
  sub_1800C8330(v4, (WCHAR *)(v2 + 628));
  sub_1800CAB58(a1);
  *(_WORD *)(a1 + 1212) = 0;
  return a1;
}
