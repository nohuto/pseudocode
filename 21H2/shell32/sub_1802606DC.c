/*
 * XREFs of sub_1802606DC @ 0x1802606DC
 * Callers:
 *     sub_1802607CC @ 0x1802607CC (sub_1802607CC.c)
 *     sub_180260838 @ 0x180260838 (sub_180260838.c)
 *     sub_1802608AC @ 0x1802608AC (sub_1802608AC.c)
 *     sub_1802608F4 @ 0x1802608F4 (sub_1802608F4.c)
 *     sub_180260984 @ 0x180260984 (sub_180260984.c)
 *     sub_180266EB8 @ 0x180266EB8 (sub_180266EB8.c)
 *     sub_18026715C @ 0x18026715C (sub_18026715C.c)
 *     sub_18026722C @ 0x18026722C (sub_18026722C.c)
 *     sub_180267404 @ 0x180267404 (sub_180267404.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802606DC(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805D7C68;
  *(_QWORD *)(a1 + 8) = off_1805D7770;
  *(_QWORD *)(a1 + 16) = off_1805D76F8;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 44) = 1;
  *(_OWORD *)(a1 + 48) = *a2;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = hInstance;
  result = a1;
  *(_DWORD *)(a1 + 144) = 1;
  *(_DWORD *)(a1 + 148) = 12327;
  return result;
}
