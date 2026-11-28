/*
 * XREFs of sub_1804B1ABC @ 0x1804B1ABC
 * Callers:
 *     sub_1804B1B10 @ 0x1804B1B10 (sub_1804B1B10.c)
 *     sub_1804B1BC4 @ 0x1804B1BC4 (sub_1804B1BC4.c)
 *     sub_1804B1E10 @ 0x1804B1E10 (sub_1804B1E10.c)
 *     sub_1804B1EB0 @ 0x1804B1EB0 (sub_1804B1EB0.c)
 *     sub_1804B1F28 @ 0x1804B1F28 (sub_1804B1F28.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1804B1ABC(__int64 a1)
{
  *(_QWORD *)a1 = off_1805EF258;
  *(_QWORD *)(a1 + 8) = off_1805EF218;
  *(_QWORD *)(a1 + 16) = off_1805EF1F8;
  LocalFree(*(HLOCAL *)(a1 + 32));
  return sub_180034C40((__int64 *)(a1 + 24));
}
