/*
 * XREFs of sub_180424BE8 @ 0x180424BE8
 * Callers:
 *     sub_180424A98 @ 0x180424A98 (sub_180424A98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180424BE8(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = off_1805E9030;
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &off_1805E9208;
  *(_QWORD *)(a1 + 8) = off_1805E9058;
  *(_QWORD *)(a1 + 16) = off_1805E90B8;
  *(_QWORD *)(a1 + 24) = off_1805E90E0;
  *(_QWORD *)(a1 + 32) = off_1805E9100;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805E9498;
  *(_QWORD *)(a1 + 8) = off_1805E92C0;
  *(_QWORD *)(a1 + 16) = off_1805E9320;
  *(_QWORD *)(a1 + 24) = off_1805E9348;
  *(_QWORD *)(a1 + 32) = off_1805E9368;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 124) = 0LL;
  *(_BYTE *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
