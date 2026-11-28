/*
 * XREFs of sub_1800647E0 @ 0x1800647E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800647E0(__int64 *a1)
{
  __int64 v1; // rdx

  if ( a1 )
  {
    v1 = *a1;
    *a1 = 0LL;
    if ( v1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return 1LL;
}
