/*
 * XREFs of sub_1803FDC70 @ 0x1803FDC70
 * Callers:
 *     sub_1803FC810 @ 0x1803FC810 (sub_1803FC810.c)
 *     sub_1803FC918 @ 0x1803FC918 (sub_1803FC918.c)
 * Callees:
 *     sub_1803FD8E4 @ 0x1803FD8E4 (sub_1803FD8E4.c)
 *     sub_1803FD968 @ 0x1803FD968 (sub_1803FD968.c)
 */

__int64 __fastcall sub_1803FDC70(__int64 a1)
{
  __int64 result; // rax

  sub_1803FD968((_QWORD *)a1);
  *(_QWORD *)a1 = &off_1805E6F20;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805E6FA8;
  *(_QWORD *)(a1 + 16) = off_1805E6FC8;
  *(_QWORD *)(a1 + 24) = off_1805E7008;
  *(_QWORD *)(a1 + 32) = off_1805E6D58;
  *(_QWORD *)(a1 + 40) = off_1805E6DA8;
  *(_QWORD *)(a1 + 48) = off_1805E6DF0;
  *(_QWORD *)(a1 + 56) = off_1805E6E30;
  *(_QWORD *)(a1 + 64) = off_1805E6C70;
  *(_QWORD *)(a1 + 72) = off_1805E6C98;
  *(_QWORD *)(a1 + 80) = off_1805E6CB8;
  *(_QWORD *)(a1 + 88) = off_1805E6D18;
  *(_QWORD *)(a1 + 96) = off_1805E6E98;
  *(_QWORD *)(a1 + 104) = off_1805E6ED0;
  *(_QWORD *)(a1 + 112) = off_1805E6EF8;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 200));
  InitializeSRWLock((PSRWLOCK)(a1 + 208));
  sub_1803FD8E4((RTL_SRWLOCK *)(a1 + 216));
  *(_QWORD *)(a1 + 240) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_DWORD *)(a1 + 320) = -2147483638;
  *(_QWORD *)(a1 + 324) = 0LL;
  *(_DWORD *)(a1 + 332) = 0;
  *(_WORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  return result;
}
