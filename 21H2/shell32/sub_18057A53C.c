/*
 * XREFs of sub_18057A53C @ 0x18057A53C
 * Callers:
 *     sub_180528A8C @ 0x180528A8C (sub_180528A8C.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18012230C @ 0x18012230C (sub_18012230C.c)
 *     sub_1802069B8 @ 0x1802069B8 (sub_1802069B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18057A53C(__int64 a1, const WCHAR *a2, REGSAM a3, HKEY *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  LSTATUS Key; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY v18[2]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+38h] BYREF

  v18[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *a4 = 0LL;
  v19 = 0;
  if ( (unsigned int)GetSystemAppDataKey(a1, 0LL, 0LL, &v19) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v8 = sub_1800B4744();
    if ( v8 == -2147024774 && v19 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      v8 = sub_180086AE0(v10, v9, 0LL, v19, (__int64)phkResult, (char **)&lpSubKey);
      if ( v8 >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey(a1, &hKey, lpSubKey, &v19) || (v8 = sub_1800B4744(), v8 >= 0) )
        {
          if ( a2 )
          {
            v18[0] = 0LL;
            v12 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, v18);
            v8 = v12;
            if ( v12 > 0 )
              v8 = (unsigned __int16)v12 | 0x80070000;
            if ( v8 >= 0 )
            {
              Key = RegCreateKeyExW(v18[0], a2, 0, 0LL, 0, a3, 0LL, a4, 0LL);
              v8 = Key;
              if ( Key > 0 )
                v8 = (unsigned __int16)Key | 0x80070000;
            }
            sub_18012230C(v18);
          }
          else
          {
            v11 = RegOpenKeyExW(hKey, lpSubKey, 0, a3, a4);
            v8 = v11;
            if ( v11 > 0 )
              v8 = (unsigned __int16)v11 | 0x80070000;
          }
        }
        sub_18012230C(&hKey);
      }
      sub_1802069B8((LPVOID *)&lpSubKey);
    }
  }
  return (unsigned int)v8;
}
