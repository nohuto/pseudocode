/*
 * XREFs of sub_180018760 @ 0x180018760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018A70 @ 0x180018A70 (sub_180018A70.c)
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180018760(__int64 a1, BOOL *a2)
{
  BOOL v4; // ebx
  int v5; // esi
  const WCHAR *pszSubKey; // [rsp+40h] [rbp-C0h]
  HKEY hkey; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszValue; // [rsp+58h] [rbp-A8h] BYREF
  PCNZWCH lpString1; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD pdwType; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR String1[64]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pvData[264]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = 0;
  v5 = sub_18006554C(a1, L"Regkey", &lpString1);
  if ( v5 >= 0 )
  {
    v5 = sub_18006554C(a1, L"Regval", &pszValue);
    if ( v5 >= 0 )
    {
      v5 = sub_18006554C(a1, L"RegvalExpected", &pv);
      if ( v5 >= 0 )
      {
        memset(pvData, 0, 0x208uLL);
        pcbData = 520;
        if ( (unsigned __int8)sub_180018A70(lpString1)
          && !SHRegGetValueW(hkey, pszSubKey, pszValue, 268435478, &pdwType, pvData, &pcbData) )
        {
          if ( pdwType == 4 )
          {
            if ( o__itow(*(unsigned int *)pvData, String1, 10LL) )
              v4 = lstrcmpW(String1, (LPCWSTR)pv) == 0;
          }
          else if ( pdwType - 1 <= 1 )
          {
            v4 = lstrcmpW(pvData, (LPCWSTR)pv) == 0;
          }
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  *a2 = v4;
  return (unsigned int)v5;
}
