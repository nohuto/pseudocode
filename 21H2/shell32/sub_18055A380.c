/*
 * XREFs of sub_18055A380 @ 0x18055A380
 * Callers:
 *     sub_180160630 @ 0x180160630 (sub_180160630.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055A380(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, a2);
  else
    return 2147500037LL;
}
