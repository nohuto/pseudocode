/*
 * XREFs of sub_18020CFA0 @ 0x18020CFA0
 * Callers:
 *     sub_18007FD64 @ 0x18007FD64 (sub_18007FD64.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18007FDBC @ 0x18007FDBC (sub_18007FDBC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18020CFA0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rbx
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  if ( !sub_18007FDBC() )
    return 2147943568LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL);
  sub_180055200((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v6 = v5(a1, 2147844096LL, &v8);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_180624AE0, 0LL, 1u, &stru_18061D5A0, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v8,
             a2,
             0LL,
             0LL);
      if ( v6 >= 0 )
        v6 = 0;
    }
    sub_180018090((__int64 *)&ppv);
  }
  sub_180055200((__int64)&v8);
  return (unsigned int)v6;
}
