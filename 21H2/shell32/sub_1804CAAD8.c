/*
 * XREFs of sub_1804CAAD8 @ 0x1804CAAD8
 * Callers:
 *     sub_1804C9D30 @ 0x1804C9D30 (sub_1804C9D30.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804CAAD8(__int64 a1, _WORD *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  if ( a2
    && *a2
    && (int)sub_180092E30(pszPath, 260LL, (__int64)a2) >= 0
    && PathCchAppend(pszPath, 0x104uLL, L"shell") >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, pszPath, 0, 0x20019u, &hKey) )
  {
    v2 = 1;
    RegCloseKey(hKey);
  }
  return v2;
}
