/*
 * XREFs of sub_1805956A4 @ 0x1805956A4
 * Callers:
 *     sub_1805953B0 @ 0x1805953B0 (sub_1805953B0.c)
 * Callees:
 *     sub_180595600 @ 0x180595600 (sub_180595600.c)
 */

__int64 __fastcall sub_1805956A4(HKEY a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-48h]
  PHKEY phkResulta; // [rsp+20h] [rbp-48h]
  DWORD cSubKeys; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  hKey = 0LL;
  *a2 = 0;
  if ( !a1 )
    return 0;
  v3 = RegOpenKeyExW(a1, L"ControlledUsers", 0, 0x20019u, &hKey);
  if ( v3 - 2 > 1 )
  {
    if ( v3 )
    {
      if ( (int)v3 > 0 )
        v3 = (unsigned __int16)v3 | 0xC0070000;
      LODWORD(phkResult) = 241;
      sub_180595600(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v3,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        phkResult,
        L"RegOpenKeyEx",
        &pszStart);
      goto LABEL_16;
    }
    v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v3 = v4;
    if ( v4 )
    {
      if ( v4 > 0 )
        v3 = (unsigned __int16)v4 | 0xC0070000;
      LODWORD(phkResulta) = 260;
      sub_180595600(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v3,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        phkResulta,
        L"RegQueryInfoKey",
        &pszStart);
      goto LABEL_16;
    }
    if ( cSubKeys )
      *a2 = 1;
  }
  v3 = 0;
LABEL_16:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
