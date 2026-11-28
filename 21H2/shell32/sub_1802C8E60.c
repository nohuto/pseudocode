/*
 * XREFs of sub_1802C8E60 @ 0x1802C8E60
 * Callers:
 *     sub_1802C8DF0 @ 0x1802C8DF0 (sub_1802C8DF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C8E60(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0;
    result = 0LL;
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
  }
  return result;
}
