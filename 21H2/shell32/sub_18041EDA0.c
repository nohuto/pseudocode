/*
 * XREFs of sub_18041EDA0 @ 0x18041EDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041EDA0(__int64 a1, __int64 a2, unsigned int a3)
{
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_180678268, 0LL, 1u, &stru_18066A780, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a2, 3LL);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 88LL))(ppv, a3);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
    }
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v5;
}
