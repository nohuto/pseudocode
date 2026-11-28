/*
 * XREFs of sub_180281F80 @ 0x180281F80
 * Callers:
 *     sub_180155E70 @ 0x180155E70 (sub_180155E70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180281F80(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)(a1 - 16) + 96LL))(
           a1 - 16,
           *(_QWORD *)(a1 - 8),
           a2,
           a3);
}
