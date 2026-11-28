/*
 * XREFs of sub_1801F4FB4 @ 0x1801F4FB4
 * Callers:
 *     sub_1801F737C @ 0x1801F737C (sub_1801F737C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800D9F0C @ 0x1800D9F0C (sub_1800D9F0C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F5544 @ 0x1801F5544 (sub_1801F5544.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801F4FB4(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v8; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = sub_1800D9F0C(&v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = sub_1801F5544(v8, a1 + 132, &v7);
    if ( v4 >= 0 )
    {
      ppv = 0LL;
      v4 = CoCreateInstance(&stru_180625F60, 0LL, 0x17u, &stru_180627D88, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 96LL))(ppv, v7);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 288LL))(ppv, a2);
      }
      sub_1800056F0((__int64 *)&ppv);
    }
    sub_1800056F0(&v7);
  }
  sub_1800056F0((__int64 *)&v8);
  return (unsigned int)v4;
}
