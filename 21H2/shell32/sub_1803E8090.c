/*
 * XREFs of sub_1803E8090 @ 0x1803E8090
 * Callers:
 *     sub_1803EA5C0 @ 0x1803EA5C0 (sub_1803EA5C0.c)
 * Callees:
 *     sub_1803E82AC @ 0x1803E82AC (sub_1803E82AC.c)
 */

__int64 __fastcall sub_1803E8090(__int64 a1)
{
  _QWORD *v2; // rcx

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805E4F40;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 16) = off_1805E4F00;
  *(_QWORD *)(a1 + 24) = off_1805E4E98;
  *(_QWORD *)(a1 + 32) = off_1805E4E78;
  *(_QWORD *)(a1 + 40) = off_1805E4ED8;
  *(_QWORD *)(a1 + 48) = off_1805E4EB8;
  v2 = (_QWORD *)(a1 + 152);
  *v2 = 0LL;
  sub_1803E82AC(v2);
  return a1;
}
