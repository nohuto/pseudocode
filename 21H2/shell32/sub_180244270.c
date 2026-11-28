/*
 * XREFs of sub_180244270 @ 0x180244270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802411B4 @ 0x1802411B4 (sub_1802411B4.c)
 *     sub_180245170 @ 0x180245170 (sub_180245170.c)
 *     sub_180245404 @ 0x180245404 (sub_180245404.c)
 *     sub_180246428 @ 0x180246428 (sub_180246428.c)
 *     sub_18057DDC8 @ 0x18057DDC8 (sub_18057DDC8.c)
 */

__int64 __fastcall sub_180244270(char *lpTlsValue, __int64 a2, const WCHAR *a3)
{
  __int64 v5; // rsi
  HRESULT v6; // edi
  UINT v7; // r9d
  const WCHAR *v8; // rcx
  HRESULT v9; // eax
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+30h] [rbp-308h] BYREF
  _DWORD v14[3]; // [rsp+34h] [rbp-304h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF

  v5 = 0LL;
  v6 = SHStrDupW(a3, (LPWSTR *)lpTlsValue + 4);
  *((_QWORD *)lpTlsValue + 3) = a2;
  SetProcessDPIAware();
  if ( v6 < 0 )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    if ( (unsigned int)sub_180245404(lpTlsValue) )
    {
      v8 = (const WCHAR *)*((_QWORD *)lpTlsValue + 4);
      v13 = 0;
      v14[0] = 0;
      if ( SHGetFileInfoW_0(v8, 0x10u, &psfi, v7, 0x210u) )
      {
        v5 = sub_180025884((__int64)hInstance, 28841LL, psfi.szDisplayName);
        *((_QWORD *)lpTlsValue + 17) = v5;
      }
      v9 = sub_1802411B4((__int64)lpTlsValue, (__int64)(lpTlsValue + 144));
      *(_QWORD *)(lpTlsValue + 148) = a2;
      v6 = v9;
      *(_QWORD *)(lpTlsValue + 172) = v5;
      sub_180246428(lpTlsValue);
      if ( v6 >= 0 )
      {
        do
        {
          v10 = sub_18057DDC8(lpTlsValue + 144, &v13, v14);
          v6 = v10;
          if ( v10 < 0 || v13 == 2 )
            *((_DWORD *)lpTlsValue + 14) = 0;
          if ( v10 < 0 )
            break;
          v11 = sub_1802411B4((__int64)lpTlsValue, (__int64)(lpTlsValue + 144));
          *(_QWORD *)(lpTlsValue + 148) = a2;
          v6 = v11;
          *(_QWORD *)(lpTlsValue + 172) = v5;
          if ( v11 < 0 )
            break;
        }
        while ( v11 != 1 && !*((_DWORD *)lpTlsValue + 22) && v13 != 2 );
      }
      sub_180245170();
    }
    ReleaseMutex(*((HANDLE *)lpTlsValue + 6));
  }
  return (unsigned int)v6;
}
