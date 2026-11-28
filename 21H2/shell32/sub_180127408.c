/*
 * XREFs of sub_180127408 @ 0x180127408
 * Callers:
 *     sub_180127ACC @ 0x180127ACC (sub_180127ACC.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180127408(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rdi

  *(_DWORD *)(a1 + 4) = 0;
  v2 = (_DWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  memset((void *)(a1 + 32), 0, 0x58uLL);
  *(_DWORD *)(a1 + 124) = 298896708;
  *(_DWORD *)(a1 + 64) = 1;
  *(_DWORD *)(a1 + 120) = 11191659;
  *(_DWORD *)(a1 + 80) = 1;
  *(_DWORD *)(a1 + 128) = -1073692020;
  *(_DWORD *)(a1 + 132) = -292175281;
  *(_DWORD *)(a1 + 136) = -2146762748;
  *(_DWORD *)a1 = 32;
  *(_QWORD *)(a1 + 8) = a2;
  *v2 = 88;
  *(_DWORD *)(a1 + 56) = 2;
  *(_DWORD *)(a1 + 104) = 4160;
  *(_QWORD *)(a1 + 72) = a1;
  *(_DWORD *)(a1 + 136) = WinVerifyTrust(HWND_MESSAGE|0x2LL, (GUID *)(a1 + 120), v2);
  return a1;
}
