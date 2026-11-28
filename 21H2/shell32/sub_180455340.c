/*
 * XREFs of sub_180455340 @ 0x180455340
 * Callers:
 *     sub_180450838 @ 0x180450838 (sub_180450838.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180455340(__int64 *a1)
{
  __int64 v2; // rcx

  if ( a1 )
  {
    v2 = *a1;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_OWORD *)a1 = 0LL;
  }
  return 1LL;
}
