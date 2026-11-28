/*
 * XREFs of sub_1802F1DF0 @ 0x1802F1DF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F1DF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx

  if ( a3 )
  {
    *a3 = *(_QWORD *)(a1 + 184);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 184);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *(_QWORD *)(a1 + 184) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
