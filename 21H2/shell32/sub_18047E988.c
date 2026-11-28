/*
 * XREFs of sub_18047E988 @ 0x18047E988
 * Callers:
 *     sub_18047EF64 @ 0x18047EF64 (sub_18047EF64.c)
 *     sub_180482178 @ 0x180482178 (sub_180482178.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047E988(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) == 1 )
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2);
  return v4;
}
