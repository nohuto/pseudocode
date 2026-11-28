/*
 * XREFs of sub_1802B6210 @ 0x1802B6210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B61C0 @ 0x1802B61C0 (sub_1802B61C0.c)
 */

__int64 __fastcall sub_1802B6210(__int64 a1, HKEY a2)
{
  HRESULT v3; // ebx
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pvData[264]; // [rsp+260h] [rbp+160h] BYREF

  v3 = 1;
  if ( a2 && !RegOpenKeyExW(a2, L"DefaultIcon", 0, 1u, &hkey) )
  {
    pcbData = 520;
    if ( !SHRegGetValueW(hkey, 0LL, 0LL, 2, 0LL, psz, &pcbData) )
    {
      if ( psz[0] )
      {
        v3 = sub_1802B61C0((LPWSTR *)(a1 + 16), psz);
        if ( v3 >= 0 )
        {
          pcbData = 520;
          if ( !SHRegGetValueW(hkey, 0LL, L"OpenIcon", 2, 0LL, pvData, &pcbData) )
          {
            if ( pvData[0] )
              v3 = sub_1802B61C0((LPWSTR *)(a1 + 32), pvData);
          }
        }
      }
    }
    RegCloseKey(hkey);
  }
  return (unsigned int)v3;
}
