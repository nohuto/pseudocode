/*
 * XREFs of sub_180541CE0 @ 0x180541CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180541CE0(__int64 a1)
{
  __int64 (__fastcall *v1)(_QWORD); // r9
  __int64 result; // rax

  v1 = *(__int64 (__fastcall **)(_QWORD))(a1 + 24);
  result = 0LL;
  if ( v1 )
    return v1(*(_QWORD *)(a1 + 16));
  return result;
}
