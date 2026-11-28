/*
 * XREFs of sub_180405A3C @ 0x180405A3C
 * Callers:
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180405A3C(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  return result;
}
