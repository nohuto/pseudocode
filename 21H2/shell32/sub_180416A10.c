/*
 * XREFs of sub_180416A10 @ 0x180416A10
 * Callers:
 *     sub_18012F868 @ 0x18012F868 (sub_18012F868.c)
 *     sub_180416974 @ 0x180416974 (sub_180416974.c)
 *     sub_180417DD4 @ 0x180417DD4 (sub_180417DD4.c)
 *     sub_18041882C @ 0x18041882C (sub_18041882C.c)
 *     sub_18041C2A8 @ 0x18041C2A8 (sub_18041C2A8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180416A10(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805E8178;
  *(_QWORD *)(a1 + 8) = off_1805E81D0;
  *(_QWORD *)(a1 + 16) = off_1805E81F8;
  *(_QWORD *)(a1 + 24) = off_1805E8220;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_BYTE *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  return result;
}
