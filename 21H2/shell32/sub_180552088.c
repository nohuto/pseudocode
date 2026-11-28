/*
 * XREFs of sub_180552088 @ 0x180552088
 * Callers:
 *     sub_180552120 @ 0x180552120 (sub_180552120.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1805514B0 @ 0x1805514B0 (sub_1805514B0.c)
 *     sub_180552F08 @ 0x180552F08 (sub_180552F08.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180552088(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)a1 = off_1805F3538;
  *(_QWORD *)(a1 + 8) = off_1805F35B8;
  *(_QWORD *)(a1 + 16) = off_1805F35E0;
  *(_QWORD *)(a1 + 32) = off_1805F3610;
  sub_180552F08();
  sub_180048740((volatile __int64 *)(a1 + 120), 0LL);
  v2 = *(volatile signed __int32 **)(a1 + 80);
  if ( v2 )
  {
    sub_1805514B0(v2);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = &off_1805B8348;
  sub_180034C18((__int64 *)(a1 + 64));
  *(_QWORD *)(a1 + 16) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 24));
}
