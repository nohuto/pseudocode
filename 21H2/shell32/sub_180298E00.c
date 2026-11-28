/*
 * XREFs of sub_180298E00 @ 0x180298E00
 * Callers:
 *     sub_1802D4BB0 @ 0x1802D4BB0 (sub_1802D4BB0.c)
 *     sub_1802D4CF0 @ 0x1802D4CF0 (sub_1802D4CF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180298E00(__int64 a1)
{
  return ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 592LL))(a1) >> 13) & 1;
}
