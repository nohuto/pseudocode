/*
 * XREFs of sub_18001EFAC @ 0x18001EFAC
 * Callers:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x18001EF70 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z.c)
 *     sub_18033F3D0 @ 0x18033F3D0 (sub_18033F3D0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001EFAC(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  sub_180006170((__int64 *)(a1 + 64));
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18(a1 + 8);
}
