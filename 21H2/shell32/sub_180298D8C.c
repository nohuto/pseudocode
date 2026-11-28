/*
 * XREFs of sub_180298D8C @ 0x180298D8C
 * Callers:
 *     sub_1802D4BB0 @ 0x1802D4BB0 (sub_1802D4BB0.c)
 *     sub_1802D4CF0 @ 0x1802D4CF0 (sub_1802D4CF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180298D8C(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 368LL))(a1)
    && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
    if ( v3 != -1 )
      return (v3 & 0x800) != 0;
  }
  return v2;
}
