/*
 * XREFs of sub_1800D3DC0 @ 0x1800D3DC0
 * Callers:
 *     sub_1800D3990 @ 0x1800D3990 (sub_1800D3990.c)
 *     sub_1800D3C50 @ 0x1800D3C50 (sub_1800D3C50.c)
 *     sub_18031A8B0 @ 0x18031A8B0 (sub_18031A8B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D3DC0(__int64 a1, int a2, __int64 a3)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1805C1528;
  *(_DWORD *)(a1 + 20) = a2;
  *(_QWORD *)(a1 + 8) = off_1805C1508;
  *(_QWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
