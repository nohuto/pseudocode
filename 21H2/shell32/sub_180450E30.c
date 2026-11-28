/*
 * XREFs of sub_180450E30 @ 0x180450E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180450E30(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _DWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+40h] [rbp-18h]

  *(_DWORD *)(a1 + 1024) = a2;
  result = 0LL;
  v3 = *(_QWORD *)(a1 + 872);
  if ( v3 )
  {
    v6 = 0LL;
    v4[3] = a2;
    v5 = 0LL;
    v4[0] = 40;
    v4[1] = 1;
    v4[2] = 17;
    return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v3 + 912LL))(v3, v4);
  }
  return result;
}
