/*
 * XREFs of sub_180515858 @ 0x180515858
 * Callers:
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180515858(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  void *v6; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&stru_180624A00, 0LL, 1u, &stru_180636AA0, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             pv,
             &stru_18062E930,
             a4);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
