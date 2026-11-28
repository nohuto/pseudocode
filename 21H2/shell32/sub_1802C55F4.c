/*
 * XREFs of sub_1802C55F4 @ 0x1802C55F4
 * Callers:
 *     sub_1802C5438 @ 0x1802C5438 (sub_1802C5438.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C0158 @ 0x1802C0158 (sub_1802C0158.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C55F4(__int64 a1, const WCHAR *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  void *v8; // [rsp+38h] [rbp-20h] BYREF

  v4 = 1;
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5) )
  {
    v8 = 0LL;
    v4 = sub_1802C0158(a2, &v8);
    if ( v4 >= 0 )
    {
      ppv = 0LL;
      v4 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_1806174A0, &ppv);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, __int64))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v8,
               260LL,
               4LL,
               a1);
      sub_1800056F0((__int64 *)&ppv);
    }
    sub_1800056F0((__int64 *)&v8);
  }
  return (unsigned int)v4;
}
