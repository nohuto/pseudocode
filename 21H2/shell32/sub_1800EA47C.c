/*
 * XREFs of sub_1800EA47C @ 0x1800EA47C
 * Callers:
 *     sub_1800EA230 @ 0x1800EA230 (sub_1800EA230.c)
 * Callees:
 *     sub_1800385F4 @ 0x1800385F4 (sub_1800385F4.c)
 *     sub_1800EA4F4 @ 0x1800EA4F4 (sub_1800EA4F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EA47C(__int64 a1, __int64 a2)
{
  sub_1800385F4(a1);
  sub_1800EA4F4(a1 + 48, a2);
  *(_QWORD *)a1 = &off_1805B8880;
  *(_QWORD *)(a1 + 48) = off_1805B8850;
  *(_QWORD *)(a1 + 64) = off_1805B8830;
  *(_QWORD *)(a1 + 72) = off_1805B8810;
  *(_DWORD *)(a1 + 80) = 1;
  return a1;
}
