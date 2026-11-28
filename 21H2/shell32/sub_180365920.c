/*
 * XREFs of sub_180365920 @ 0x180365920
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18036515C @ 0x18036515C (sub_18036515C.c)
 *     sub_18036608C @ 0x18036608C (sub_18036608C.c)
 *     sub_180366B84 @ 0x180366B84 (sub_180366B84.c)
 */

__int64 __fastcall sub_180365920(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  const WCHAR *v8; // rsi
  __int64 v9; // r8
  unsigned int v10; // edi
  LPCWSTR pszStr2; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  if ( (int)sub_18036608C(a1 - 8) >= 0 && (int)SHELL32_757(a2, a4, 0x8000LL, v16, 0x104u) >= 0 )
  {
    pszStr2 = 0LL;
    v8 = v16;
    if ( (int)sub_18036515C((__int64)v16, (char **)&pszStr2) >= 0 )
      v8 = pszStr2;
    v10 = 0;
    do
    {
      if ( v10 >= *(_DWORD *)(a1 + 32) )
        break;
      if ( !(unsigned int)sub_180366B84(a1 - 8, v10, v9, &v15) )
      {
        if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v15 + 40LL))(v15, &riid, &v14) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v14 + 40LL))(v14, 2147844096LL, &pszStr1) >= 0 )
          {
            if ( !StrCmpICW(pszStr1, v8) )
              v7 = 1;
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ++v10;
    }
    while ( !v7 );
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return v7;
}
