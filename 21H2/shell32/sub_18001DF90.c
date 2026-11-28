/*
 * XREFs of sub_18001DF90 @ 0x18001DF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001DF90(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a1 + 24) )
    return 2147549183LL;
  *(_QWORD *)(a1 + 24) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
