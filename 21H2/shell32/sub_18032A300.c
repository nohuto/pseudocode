/*
 * XREFs of sub_18032A300 @ 0x18032A300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_1803388F0 @ 0x1803388F0 (sub_1803388F0.c)
 *     sub_18033AB00 @ 0x18033AB00 (sub_18033AB00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032A300(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 56;
  v5 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v5, a2, 6u) )
  {
    sub_180338348(v2, 0LL);
    sub_180338840(v2, 0LL);
    sub_1803388F0(v2);
    LOBYTE(v3) = 1;
    sub_180337810(v2, v3);
    sub_18033AB00(v2);
  }
  return sub_18032BEE0(v5);
}
