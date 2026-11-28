/*
 * XREFs of sub_1802B3274 @ 0x1802B3274
 * Callers:
 *     sub_1802B3B04 @ 0x1802B3B04 (sub_1802B3B04.c)
 *     sub_1802B3B60 @ 0x1802B3B60 (sub_1802B3B60.c)
 * Callees:
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802B3274(HKEY hKey, int a2, WCHAR *a3, LPVOID *a4)
{
  int v5; // ebx
  int v8; // edx
  LSTATUS v9; // eax
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  LSTATUS ValueW; // eax
  HKEY hKeya[2]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-248h] BYREF

  v5 = -2147024809;
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = RegOpenKeyExW(hKey, L"Software\\Classes\\MIME\\Database\\Content Type", 0, 0x20019u, hKeya);
        v5 = v9;
        if ( v9 > 0 )
          v5 = (unsigned __int16)v9 | 0x80070000;
        if ( v5 >= 0 )
        {
          v10 = L"CLSID";
          v11 = a3;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v5 = sub_180093F10((char *)SubKey, 260LL, (const char *)L"Software\\Classes\\%s", a3);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v12 = RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, hKeya);
      v5 = v12;
      if ( v12 > 0 )
        v5 = (unsigned __int16)v12 | 0x80070000;
      if ( v5 >= 0 )
      {
        ValueW = SHRegGetValueW(hKeya[0], 0LL, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL);
        v5 = ValueW;
        if ( ValueW > 0 )
          v5 = (unsigned __int16)ValueW | 0x80070000;
        if ( v5 < 0 )
        {
          if ( v5 == -2147024894 )
            v5 = -2147024809;
          goto LABEL_9;
        }
        v10 = 0LL;
        v11 = L"shell\\open\\command";
LABEL_8:
        v5 = sub_18004C924(hKeya[0], v11, v10, 2u, a4);
LABEL_9:
        RegCloseKey(hKeya[0]);
        return (unsigned int)v5;
      }
      if ( v5 == -2147024894 )
        return (unsigned int)-2147023741;
    }
  }
  else if ( sub_18000ECB0(a3) )
  {
    v5 = sub_180093F10((char *)SubKey, 260LL, (const char *)L"Software\\Classes\\%s", a3);
    if ( v5 >= 0 )
      return (unsigned int)sub_18004C924(hKey, SubKey, 0LL, 2u, a4);
  }
  return (unsigned int)v5;
}
