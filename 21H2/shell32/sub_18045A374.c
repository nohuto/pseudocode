/*
 * XREFs of sub_18045A374 @ 0x18045A374
 * Callers:
 *     sub_18045A2B3 @ 0x18045A2B3 (sub_18045A2B3.c)
 *     sub_18045A333 @ 0x18045A333 (sub_18045A333.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045A374(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805CD618;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
}
