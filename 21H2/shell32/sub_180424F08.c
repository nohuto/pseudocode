/*
 * XREFs of sub_180424F08 @ 0x180424F08
 * Callers:
 *     sub_1804251A0 @ 0x1804251A0 (sub_1804251A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180424F08(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805E9498;
  *(_QWORD *)(a1 + 8) = off_1805E92C0;
  *(_QWORD *)(a1 + 16) = off_1805E9320;
  *(_QWORD *)(a1 + 24) = off_1805E9348;
  *(_QWORD *)(a1 + 32) = off_1805E9368;
  sub_180055200(a1 + 144);
  sub_18001757C((__int64 *)(a1 + 104));
  sub_180020794((__int64 *)(a1 + 96));
  sub_180020794((__int64 *)(a1 + 80));
  sub_180055200(a1 + 56);
  result = sub_18001757C((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  return result;
}
