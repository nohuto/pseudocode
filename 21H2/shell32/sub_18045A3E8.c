/*
 * XREFs of sub_18045A3E8 @ 0x18045A3E8
 * Callers:
 *     sub_180058860 @ 0x180058860 (sub_180058860.c)
 *     sub_18045A3DC @ 0x18045A3DC (sub_18045A3DC.c)
 *     sub_18045A640 @ 0x18045A640 (sub_18045A640.c)
 *     sub_18045A680 @ 0x18045A680 (sub_18045A680.c)
 *     sub_18045AB30 @ 0x18045AB30 (sub_18045AB30.c)
 *     sub_18045ACE0 @ 0x18045ACE0 (sub_18045ACE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045A3E8(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805EB3B8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
}
