/*
 * XREFs of sub_1800B0A38 @ 0x1800B0A38
 * Callers:
 *     sub_1800AAC74 @ 0x1800AAC74 (sub_1800AAC74.c)
 *     WOWShellExecute @ 0x1802052D0 (WOWShellExecute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B0A38(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = off_1805BFB10;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 8) = off_1805BFAF0;
  *(_QWORD *)(a1 + 16) = off_1805BFAD0;
  *(_QWORD *)(a1 + 24) = off_1805BFAB0;
  *(_QWORD *)(a1 + 32) = off_1805BFA90;
  *(_QWORD *)(a1 + 40) = off_1805BFA70;
  *(_QWORD *)(a1 + 48) = off_1805BFA50;
  *(_QWORD *)(a1 + 56) = off_1805BFA28;
  *(_QWORD *)(a1 + 64) = off_1805BFA08;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = a3;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 232) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  return result;
}
