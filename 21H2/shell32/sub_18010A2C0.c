/*
 * XREFs of sub_18010A2C0 @ 0x18010A2C0
 * Callers:
 *     sub_18010A22C @ 0x18010A22C (sub_18010A22C.c)
 *     sub_1801E0DE0 @ 0x1801E0DE0 (sub_1801E0DE0.c)
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_1 @ 0x18027E160 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_1.c)
 *     sub_18027E420 @ 0x18027E420 (sub_18027E420.c)
 *     sub_1803BFC30 @ 0x1803BFC30 (sub_1803BFC30.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18010A2C0(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C5770;
  *(_QWORD *)(a1 + 16) = off_1805C5720;
  *(_QWORD *)(a1 + 24) = off_1805C56F8;
  *(_QWORD *)(a1 + 32) = off_1805C56D0;
  sub_180048740((volatile __int64 *)(a1 + 72), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 80), 0LL);
  sub_180035558((__int64 *)(a1 + 104));
  sub_180035558((__int64 *)(a1 + 88));
  sub_180034C40((__int64 *)(a1 + 96));
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
