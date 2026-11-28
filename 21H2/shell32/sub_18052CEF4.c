/*
 * XREFs of sub_18052CEF4 @ 0x18052CEF4
 * Callers:
 *     sub_18052CD50 @ 0x18052CD50 (sub_18052CD50.c)
 *     sub_18052E228 @ 0x18052E228 (sub_18052E228.c)
 *     sub_18052E63C @ 0x18052E63C (sub_18052E63C.c)
 *     SHELL32_812 @ 0x18052E7A0 (SHELL32_812.c)
 *     SHELL32_813 @ 0x18052E840 (SHELL32_813.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057AB18 @ 0x18057AB18 (sub_18057AB18.c)
 */

__int64 __fastcall sub_18052CEF4(__int64 a1, _QWORD *a2, __int64 a3)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-438h] BYREF
  _WORD v7[256]; // [rsp+40h] [rbp-428h] BYREF
  _BYTE v8[528]; // [rsp+240h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = sub_18057AB18(a1, v7, a3, v8);
  if ( v4 >= 0 )
  {
    if ( v7[0] )
    {
      return (unsigned int)-2147024894;
    }
    else
    {
      v4 = CoCreateInstance(&stru_180626C18, 0LL, 1u, &stru_180658B88, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, _QWORD *))(*(_QWORD *)ppv + 72LL))(ppv, v8, a2);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
