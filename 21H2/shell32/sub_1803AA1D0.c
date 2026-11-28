/*
 * XREFs of sub_1803AA1D0 @ 0x1803AA1D0
 * Callers:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_3 @ 0x1803AA340 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_3.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180291538 @ 0x180291538 (sub_180291538.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803AA1D0(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805E27D0;
  *(_QWORD *)(a1 + 8) = off_1805E2870;
  *(_QWORD *)(a1 + 16) = off_1805E2790;
  *(_QWORD *)(a1 + 24) = off_1805E27B0;
  *(_QWORD *)(a1 + 32) = off_1805E2750;
  *(_QWORD *)(a1 + 40) = off_1805E2770;
  *(_QWORD *)(a1 + 48) = off_1805E26F8;
  *(_QWORD *)(a1 + 64) = off_1805E2728;
  sub_180034C40((__int64 *)(a1 + 96));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_180034C18((__int64 *)(a1 + 104));
  sub_180291538((_QWORD *)(a1 + 64));
  *(_QWORD *)(a1 + 48) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 56));
}
