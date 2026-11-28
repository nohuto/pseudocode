/*
 * XREFs of sub_18020CB50 @ 0x18020CB50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020CB50(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 1208);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v1 + 256LL))(v1, 0xFFFFFFFFLL, 3LL);
  else
    return 2147500037LL;
}
