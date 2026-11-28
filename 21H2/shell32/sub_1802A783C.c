/*
 * XREFs of sub_1802A783C @ 0x1802A783C
 * Callers:
 *     sub_18000E768 @ 0x18000E768 (sub_18000E768.c)
 *     SHELL32_779 @ 0x18023DC00 (SHELL32_779.c)
 *     sub_1802A94A4 @ 0x1802A94A4 (sub_1802A94A4.c)
 * Callees:
 *     sub_18002A378 @ 0x18002A378 (sub_18002A378.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802A783C(const WCHAR *a1, char a2, HKEY *a3)
{
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  HKEY hkey; // [rsp+30h] [rbp-248h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-240h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v5 = -2147024809;
  if ( !a3 || (a2 & 4) == 0 )
  {
    sub_18002A378(a1, SubKey);
    v6 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hkey);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( (v5 & 0x80000000) == 0 )
    {
      if ( (a2 & 2) != 0 )
      {
        if ( !SHQueryValueExW(hkey, L"NoOpenWith", 0LL, 0LL, 0LL, 0LL) )
        {
LABEL_10:
          v5 = -2147024891;
LABEL_11:
          RegCloseKey(hkey);
          return v5;
        }
        v5 = 0;
      }
      if ( (a2 & 1) != 0 )
      {
        if ( AssocQueryStringByKeyW(0, ASSOCSTR_COMMAND, hkey, 0LL, 0LL, &pcchOut) < 0 )
          goto LABEL_10;
        v5 = 0;
      }
      if ( a3 )
      {
        *a3 = hkey;
        return v5;
      }
      goto LABEL_11;
    }
    if ( (a2 & 4) != 0 )
      return 0;
  }
  return v5;
}
