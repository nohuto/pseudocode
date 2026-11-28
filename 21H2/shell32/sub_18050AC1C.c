/*
 * XREFs of sub_18050AC1C @ 0x18050AC1C
 * Callers:
 *     sub_18050AD10 @ 0x18050AD10 (sub_18050AD10.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050B734 @ 0x18050B734 (sub_18050B734.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18050AC1C(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_1805F1920;
  *(_QWORD *)(a1 + 16) = off_1805F1950;
  *(_QWORD *)(a1 + 40) = off_1805F1978;
  *(_QWORD *)(a1 + 48) = off_1805F18F8;
  sub_180048740((volatile __int64 *)(a1 + 5480), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 5488), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 5496), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 5504), 0LL);
  v2 = *(_QWORD *)(a1 + 5528);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)(a1 + 5528) = 0LL;
  }
  sub_18050B734(&qword_180703C30);
  *(_QWORD *)(a1 + 16) = &off_1805CEFE0;
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
