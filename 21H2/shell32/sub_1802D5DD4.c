/*
 * XREFs of sub_1802D5DD4 @ 0x1802D5DD4
 * Callers:
 *     sub_1802D4DA0 @ 0x1802D4DA0 (sub_1802D4DA0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D536C @ 0x1802D536C (sub_1802D536C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D5DD4(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  HRESULT v7; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  if ( (int)sub_1802D536C(*a1, v5, v6, &ppv) >= 0 )
    goto LABEL_6;
  sub_180018090((__int64 *)&ppv);
  v7 = PSCreateMemoryPropertyStore(&stru_180620988, &ppv);
  if ( v7 >= 0 )
  {
    if ( !*a1 )
    {
      v7 = -2147024882;
      goto LABEL_7;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)*a1 + 72LL))(
           *a1,
           L"SHBindCtxPropertyBag",
           ppv);
    if ( v7 < 0 )
      goto LABEL_7;
LABEL_6:
    v7 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"SHBindCtxPathType",
           a3);
  }
LABEL_7:
  sub_180018090((__int64 *)&ppv);
  return (unsigned int)v7;
}
