/*
 * XREFs of sub_180350DB0 @ 0x180350DB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180350DB0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  *a2 = *(_QWORD *)(a1 + 56);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
