/*
 * XREFs of sub_1802A4E10 @ 0x1802A4E10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A4E10(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *a2 = 1;
  result = 0LL;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  return result;
}
