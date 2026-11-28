/*
 * XREFs of sub_1802149BC @ 0x1802149BC
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18044DF90 @ 0x18044DF90 (sub_18044DF90.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802149BC(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_180035558((__int64 *)a3);
  *(_DWORD *)(a3 + 8) = -1;
  *(_QWORD *)a3 = a1;
  if ( a1 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  *(_DWORD *)(a3 + 8) = a2;
  return result;
}
