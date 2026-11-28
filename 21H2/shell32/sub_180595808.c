/*
 * XREFs of sub_180595808 @ 0x180595808
 * Callers:
 *     sub_1802F49F0 @ 0x1802F49F0 (sub_1802F49F0.c)
 * Callees:
 *     sub_180595600 @ 0x180595600 (sub_180595600.c)
 */

__int64 __fastcall sub_180595808(HKEY a1, _DWORD *a2)
{
  int v3; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  *a2 = 0;
  if ( !a1 )
    return 0;
  v3 = RegOpenKeyExW(a1, L"MDM", 0, 0x20019u, &hKey);
  if ( (unsigned int)(v3 - 2) > 1 )
  {
    if ( v3 )
    {
      if ( v3 > 0 )
        v3 = (unsigned __int16)v3 | 0xC0070000;
      LODWORD(phkResult) = 316;
      sub_180595600(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        (unsigned int)v3,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        phkResult,
        L"RegOpenKeyEx",
        &pszStart);
      goto LABEL_10;
    }
    *a2 = 1;
  }
  v3 = 0;
LABEL_10:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v3;
}
