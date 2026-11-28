/*
 * XREFs of sub_1800DBFF8 @ 0x1800DBFF8
 * Callers:
 *     sub_1800DBF60 @ 0x1800DBF60 (sub_1800DBF60.c)
 *     sub_1800E6690 @ 0x1800E6690 (sub_1800E6690.c)
 *     sub_1802C79D4 @ 0x1802C79D4 (sub_1802C79D4.c)
 *     sub_18031686C @ 0x18031686C (sub_18031686C.c)
 *     sub_1803199C8 @ 0x1803199C8 (sub_1803199C8.c)
 *     sub_18034179C @ 0x18034179C (sub_18034179C.c)
 *     sub_180362D98 @ 0x180362D98 (sub_180362D98.c)
 *     sub_180381A24 @ 0x180381A24 (sub_180381A24.c)
 *     sub_18038909C @ 0x18038909C (sub_18038909C.c)
 *     sub_1803AAA90 @ 0x1803AAA90 (sub_1803AAA90.c)
 *     sub_1803D999C @ 0x1803D999C (sub_1803D999C.c)
 *     sub_1803E4388 @ 0x1803E4388 (sub_1803E4388.c)
 *     sub_1804703C8 @ 0x1804703C8 (sub_1804703C8.c)
 *     sub_1804788B0 @ 0x1804788B0 (sub_1804788B0.c)
 *     sub_1804AA388 @ 0x1804AA388 (sub_1804AA388.c)
 *     sub_1804CB1C0 @ 0x1804CB1C0 (sub_1804CB1C0.c)
 *     sub_1804CCB10 @ 0x1804CCB10 (sub_1804CCB10.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_1800DBFF8(__int64 a1, char *a2, int a3)
{
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805C4EC8;
  *(_QWORD *)(a1 + 8) = off_1805AE808;
  *(_QWORD *)(a1 + 16) = off_1805AE7B8;
  *(_QWORD *)(a1 + 24) = off_1805AE798;
  *(_QWORD *)(a1 + 32) = off_1805C4E98;
  *(_DWORD *)(a1 + 48) = 1;
  *(_DWORD *)(a1 + 72) = a3;
  sub_1800358A8(a2, (_QWORD *)(a1 + 64));
  return a1;
}
