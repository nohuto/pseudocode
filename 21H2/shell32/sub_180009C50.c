/*
 * XREFs of sub_180009C50 @ 0x180009C50
 * Callers:
 *     sub_180008B00 @ 0x180008B00 (sub_180008B00.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 *     sub_18006BE50 @ 0x18006BE50 (sub_18006BE50.c)
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180009C50(__int64 a1)
{
  sub_180038634(a1);
  sub_18006BE50(a1 + 8);
  sub_1800AD340(a1 + 16);
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)a1 = off_1805AE4F0;
  *(_QWORD *)(a1 + 8) = off_1805AE4B0;
  *(_QWORD *)(a1 + 16) = off_1805AE400;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = off_1805AE488;
  *(_QWORD *)(a1 + 8) = off_1805AE448;
  *(_QWORD *)(a1 + 16) = off_1805AE400;
  *(_DWORD *)(a1 + 56) = -1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 176) = CreateMutexW(0LL, 0, 0LL);
  *(_QWORD *)(a1 + 168) = off_1805AE3F8;
  return a1;
}
