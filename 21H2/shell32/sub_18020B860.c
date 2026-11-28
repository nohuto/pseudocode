/*
 * XREFs of sub_18020B860 @ 0x18020B860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020B860(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rcx

  *a2 = *(_OWORD *)(a1 + 112);
  v2 = *(_QWORD *)(a1 + 536);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _OWORD *))(*(_QWORD *)v2 + 24LL))(v2, 94LL, 0LL, a2);
  return 0LL;
}
