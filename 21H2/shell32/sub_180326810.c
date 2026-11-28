/*
 * XREFs of sub_180326810 @ 0x180326810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_18032BEE0 @ 0x18032BEE0 (sub_18032BEE0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180326810(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 24;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 24 + 64));
  sub_1803267CC((__int64)&v3, a2, 4u);
  sub_18032BEE0(v3);
  return 0LL;
}
