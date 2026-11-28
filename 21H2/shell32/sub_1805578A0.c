/*
 * XREFs of sub_1805578A0 @ 0x1805578A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805578A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 0LL;
}
