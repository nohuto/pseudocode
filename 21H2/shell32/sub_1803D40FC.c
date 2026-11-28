/*
 * XREFs of sub_1803D40FC @ 0x1803D40FC
 * Callers:
 *     sub_1803D6030 @ 0x1803D6030 (sub_1803D6030.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D40FC(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = &off_1805D5428;
  *(_QWORD *)(a1 + 24) = a1 + 8;
  *(_QWORD *)a1 = off_1805E3E10;
  *(_QWORD *)(a1 + 32) = off_1805E3F68;
  *(_QWORD *)(a1 + 40) = off_1805E3EC8;
  *(_QWORD *)(a1 + 48) = off_1805E3FB8;
  *(_QWORD *)(a1 + 56) = off_1805E3F98;
  *(_QWORD *)(a1 + 64) = off_1805E3E98;
  *(_QWORD *)(a1 + 80) = off_1805E3E70;
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 1;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  return result;
}
