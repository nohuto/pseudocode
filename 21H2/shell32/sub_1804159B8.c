/*
 * XREFs of sub_1804159B8 @ 0x1804159B8
 * Callers:
 *     sub_18041600C @ 0x18041600C (sub_18041600C.c)
 *     sub_1804166A0 @ 0x1804166A0 (sub_1804166A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804159B8(_QWORD *a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_18067B4D8, 0LL, 4u, &stru_18066A048, &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, a1);
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v2;
}
