/*
 * XREFs of sub_18006CF60 @ 0x18006CF60
 * Callers:
 *     sub_18006C8DC @ 0x18006C8DC (sub_18006C8DC.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18006CF60(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805B83F0;
  *(_QWORD *)(a1 + 8) = off_1805B83D0;
  *(_QWORD *)(a1 + 16) = off_1805B83B0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 40) = *a2;
  *(_OWORD *)(a1 + 56) = *a3;
  *(_OWORD *)(a1 + 72) = *a4;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  memset((void *)(a1 + 112), 0, 0x208uLL);
  *(_DWORD *)(a1 + 632) = 0;
  memset((void *)(a1 + 636), 0, 0x208uLL);
  *(_DWORD *)(a1 + 1160) = -1;
  *(_DWORD *)(a1 + 1156) = -1;
  *(_OWORD *)(a1 + 1164) = 0LL;
  *(_QWORD *)(a1 + 1180) = 0LL;
  *(_QWORD *)(a1 + 1192) = 0LL;
  *(_QWORD *)(a1 + 1200) = 0LL;
  *(_QWORD *)(a1 + 1208) = 0LL;
  *(_QWORD *)(a1 + 1216) = 0LL;
  *(_OWORD *)(a1 + 1224) = 0LL;
  *(_DWORD *)(a1 + 1240) = 0;
  *(_DWORD *)(a1 + 1244) = -1;
  *(_DWORD *)(a1 + 1248) = 0;
  *(_OWORD *)(a1 + 1252) = 0LL;
  *(_QWORD *)(a1 + 1268) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 1280) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
