/*
 * XREFs of sub_1804EC5C8 @ 0x1804EC5C8
 * Callers:
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_1804E6960 @ 0x1804E6960 (sub_1804E6960.c)
 *     sub_1804EBF78 @ 0x1804EBF78 (sub_1804EBF78.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804EA68C @ 0x1804EA68C (sub_1804EA68C.c)
 *     sub_1804ED1B4 @ 0x1804ED1B4 (sub_1804ED1B4.c)
 */

__int64 __fastcall sub_1804EC5C8(LPCWSTR lpSubKey, HKEY *a2, __int64 a3)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszAssoc[64]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v12[40]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_1804ED1B4(lpSubKey) )
  {
    hKey = 0LL;
    if ( !sub_1800546DC(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2u, pszAssoc, 0x40u) )
    {
      if ( pszAssoc[0] )
      {
        sub_180093F10((char *)SubKey, 64LL, (const char *)L"%s\\CLSID", pszAssoc);
        if ( sub_1800546DC(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, v12, 0x27u)
          || (sub_180093F10((char *)SubKey, 64LL, (const char *)L"CLSID\\%s", v12),
              (v4 = sub_1804EA68C(SubKey, 0LL, &hKey, a3)) == 0) )
        {
          v4 = sub_1804EA68C(lpSubKey, pszAssoc, &hKey, a3);
          if ( !v4 )
            goto LABEL_14;
        }
        pcchOut = 64;
        if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
        {
          v4 = 0;
        }
        else if ( a3 )
        {
          sub_180092E30((_WORD *)(a3 + 20), 64LL, (__int64)SubKey);
        }
        if ( v4 && a2 )
        {
          *a2 = hKey;
        }
        else
        {
LABEL_14:
          if ( hKey )
            RegCloseKey(hKey);
        }
      }
    }
  }
  return v4;
}
