/*
 * XREFs of sub_180477B7C @ 0x180477B7C
 * Callers:
 *     sub_1800FCB40 @ 0x1800FCB40 (sub_1800FCB40.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180477B7C(__int64 a1)
{
  int v2; // ebx
  LPCOLESTR lpsz; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  v2 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceNotificationCallbacks",
         0LL,
         &unk_18061EEC0,
         &v7);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    if ( v2 >= 0 )
    {
      while ( 1 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPCOLESTR *))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &lpsz);
        if ( v2 )
          break;
        if ( CLSIDFromString(lpsz, &pclsid) >= 0 )
        {
          ppv = 0LL;
          if ( CoCreateInstance(&pclsid, 0LL, v2 + 5, &stru_18066D720, &ppv) >= 0 )
            (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree((LPVOID)lpsz);
      }
      if ( v2 == 1 )
        v2 = 0;
    }
    sub_1800056F0(&v6);
  }
  sub_1800056F0(&v7);
  return (unsigned int)v2;
}
