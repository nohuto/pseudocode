/*
 * XREFs of sub_1803FDB34 @ 0x1803FDB34
 * Callers:
 *     sub_1803FF150 @ 0x1803FF150 (sub_1803FF150.c)
 * Callees:
 *     sub_1803FD8E4 @ 0x1803FD8E4 (sub_1803FD8E4.c)
 *     sub_1803FDA54 @ 0x1803FDA54 (sub_1803FDA54.c)
 */

__int64 __fastcall sub_1803FDB34(__int64 a1)
{
  __int64 result; // rax

  sub_1803FDA54((_QWORD *)a1);
  *(_QWORD *)a1 = off_1805E6A30;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805E6B60;
  *(_QWORD *)(a1 + 16) = off_1805E6B88;
  *(_QWORD *)(a1 + 24) = off_1805E6BA8;
  *(_QWORD *)(a1 + 32) = off_1805E6BE8;
  *(_QWORD *)(a1 + 40) = off_1805E6A68;
  *(_QWORD *)(a1 + 48) = off_1805E6AA8;
  *(_QWORD *)(a1 + 56) = off_1805E6AF0;
  *(_QWORD *)(a1 + 64) = off_1805E6B20;
  *(_QWORD *)(a1 + 72) = off_1805E6968;
  *(_QWORD *)(a1 + 80) = off_1805E69A8;
  *(_QWORD *)(a1 + 88) = off_1805E69E8;
  *(_QWORD *)(a1 + 96) = off_1805E6A08;
  *(_QWORD *)(a1 + 112) = off_1805E6918;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  sub_1803FD8E4((RTL_SRWLOCK *)(a1 + 224));
  *(_QWORD *)(a1 + 248) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 2;
  *(_QWORD *)(a1 + 288) = 0LL;
  return result;
}
