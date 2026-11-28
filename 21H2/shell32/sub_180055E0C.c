/*
 * XREFs of sub_180055E0C @ 0x180055E0C
 * Callers:
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_180055C20 @ 0x180055C20 (sub_180055C20.c)
 * Callees:
 *     sub_180055E48 @ 0x180055E48 (sub_180055E48.c)
 */

__int64 __fastcall sub_180055E0C(__int64 a1)
{
  sub_180055E48();
  *(_DWORD *)(a1 + 24) = 2;
  *(_QWORD *)a1 = &off_1805B5088;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  return a1;
}
