/*
 * XREFs of sub_180108D24 @ 0x180108D24
 * Callers:
 *     sub_180108CDC @ 0x180108CDC (sub_180108CDC.c)
 *     sub_1802C7A67 @ 0x1802C7A67 (sub_1802C7A67.c)
 *     sub_1802C7A7C @ 0x1802C7A7C (sub_1802C7A7C.c)
 *     sub_1802C7AB8 @ 0x1802C7AB8 (sub_1802C7AB8.c)
 *     sub_1803167BC @ 0x1803167BC (sub_1803167BC.c)
 *     sub_180319CFC @ 0x180319CFC (sub_180319CFC.c)
 *     sub_180341836 @ 0x180341836 (sub_180341836.c)
 *     sub_180341A64 @ 0x180341A64 (sub_180341A64.c)
 *     sub_18036310C @ 0x18036310C (sub_18036310C.c)
 *     sub_180381AB3 @ 0x180381AB3 (sub_180381AB3.c)
 *     sub_180381AC8 @ 0x180381AC8 (sub_180381AC8.c)
 *     sub_1803AA008 @ 0x1803AA008 (sub_1803AA008.c)
 *     sub_1803AA37C @ 0x1803AA37C (sub_1803AA37C.c)
 *     sub_1803D9A1C @ 0x1803D9A1C (sub_1803D9A1C.c)
 *     sub_1803D9A30 @ 0x1803D9A30 (sub_1803D9A30.c)
 *     sub_1803E4407 @ 0x1803E4407 (sub_1803E4407.c)
 *     sub_1803E476C @ 0x1803E476C (sub_1803E476C.c)
 *     sub_18047895D @ 0x18047895D (sub_18047895D.c)
 *     sub_1804789A8 @ 0x1804789A8 (sub_1804789A8.c)
 *     sub_1804AA422 @ 0x1804AA422 (sub_1804AA422.c)
 *     sub_1804AA50C @ 0x1804AA50C (sub_1804AA50C.c)
 *     sub_1804CB241 @ 0x1804CB241 (sub_1804CB241.c)
 *     sub_1804CB254 @ 0x1804CB254 (sub_1804CB254.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180108D24(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C4EC8;
  *(_QWORD *)(a1 + 8) = off_1805AE808;
  *(_QWORD *)(a1 + 16) = off_1805AE7B8;
  *(_QWORD *)(a1 + 24) = off_1805AE798;
  *(_QWORD *)(a1 + 32) = off_1805C4E98;
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  *(_QWORD *)(a1 + 32) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 40));
}
