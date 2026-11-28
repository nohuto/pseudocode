/*
 * XREFs of sub_18055AD70 @ 0x18055AD70
 * Callers:
 *     sub_180160710 @ 0x180160710 (sub_180160710.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055AD70(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, a2);
  else
    return 2147500037LL;
}
