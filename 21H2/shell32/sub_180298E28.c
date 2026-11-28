/*
 * XREFs of sub_180298E28 @ 0x180298E28
 * Callers:
 *     sub_1802D4BB0 @ 0x1802D4BB0 (sub_1802D4BB0.c)
 *     sub_1802D4CF0 @ 0x1802D4CF0 (sub_1802D4CF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180298E28(__int64 a1)
{
  int v1; // eax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
  return v1 != -1 && (v1 & 0x2000) == 0;
}
