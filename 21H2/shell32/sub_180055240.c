/*
 * XREFs of sub_180055240 @ 0x180055240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180055240(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  *a4 = 0LL;
  return 2147500034LL;
}
