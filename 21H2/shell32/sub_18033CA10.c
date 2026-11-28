/*
 * XREFs of sub_18033CA10 @ 0x18033CA10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033CA10(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 336);
  if ( !v6 || a5 || a4 == 16 )
    return sub_18042A970(a1);
  else
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v6 + 136LL))(v6, a2, a3, 0LL);
}
