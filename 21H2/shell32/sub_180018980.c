/*
 * XREFs of sub_180018980 @ 0x180018980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018A70 @ 0x180018A70 (sub_180018A70.c)
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180018980(__int64 a1, BOOL *a2)
{
  BOOL v4; // ebx
  int v5; // edi
  const WCHAR *pszSubKey; // [rsp+30h] [rbp-48h]
  HKEY hkey; // [rsp+38h] [rbp-40h]
  LPCWSTR pszValue; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF

  v4 = 0;
  v5 = sub_18006554C(a1, L"Regkey", &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_18006554C(a1, L"Regval", &pszValue);
    if ( v5 >= 0 )
    {
      if ( (unsigned __int8)sub_180018A70((PCNZWCH)pv) )
        v4 = SHGetValueW(hkey, pszSubKey, pszValue, 0LL, 0LL, 0LL) == 0;
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v4;
  return (unsigned int)v5;
}
