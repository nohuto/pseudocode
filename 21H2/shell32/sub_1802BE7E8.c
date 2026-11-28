/*
 * XREFs of sub_1802BE7E8 @ 0x1802BE7E8
 * Callers:
 *     sub_1802BE90C @ 0x1802BE90C (sub_1802BE90C.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BE7E8(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_QWORD *)(a1 + 16) = off_1805DA7C0;
  *(_QWORD *)(a1 + 24) = off_1805DA800;
  *(_QWORD *)(a1 + 32) = off_1805DA840;
  *(_QWORD *)(a1 + 40) = off_1805DA750;
  sub_1800AD340((_QWORD *)(a1 + 144));
  v2 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805DAA10;
  *(_QWORD *)(a1 + 8) = off_1805DAAB0;
  *(_QWORD *)(a1 + 16) = off_1805DAAD0;
  *(_QWORD *)(a1 + 24) = off_1805DAB10;
  *(_QWORD *)(a1 + 32) = off_1805DA860;
  *(_QWORD *)(a1 + 40) = off_1805DA880;
  *(_QWORD *)(a1 + 96) = off_1805DA8A8;
  *(_QWORD *)(a1 + 104) = off_1805DA8F8;
  *(_QWORD *)(a1 + 112) = off_1805DA938;
  *(_QWORD *)(a1 + 120) = off_1805DA978;
  *(_QWORD *)(a1 + 128) = off_1805DA9B8;
  *(_QWORD *)(a1 + 136) = off_1805DA9F0;
  *(_QWORD *)(a1 + 144) = off_1805DA778;
  *(_QWORD *)(a1 + 184) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
