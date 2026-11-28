/*
 * XREFs of sub_180046500 @ 0x180046500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180046500(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4)
{
  __int64 v5; // rax

  *a4 = 0LL;
  if ( !a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD *))(a1 + 24))(a2, a3, a4);
  v5 = *a3;
  if ( !*a3 )
    v5 = a3[1] - 0x46000000000000C0LL;
  if ( v5 || (*(_BYTE *)(a1 + 8) & 2) == 0 )
    return 2147746064LL;
  else
    return (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD *))(a1 + 24))(a2, a3, a4);
}
