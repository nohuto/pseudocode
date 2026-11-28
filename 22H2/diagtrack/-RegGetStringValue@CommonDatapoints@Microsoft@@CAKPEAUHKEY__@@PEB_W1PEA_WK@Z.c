/*
 * XREFs of ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEB_W1PEA_WK@Z @ 0x18017C480
 * Callers:
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x1801768B0 (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18017D684 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::CommonDatapoints::RegGetStringValue(
        HKEY a1,
        const wchar_t *a2,
        const wchar_t *a3,
        BYTE *a4,
        DWORD Type)
{
  unsigned __int32 v7; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+5Ch] [rbp+14h]

  v11 = HIDWORD(a2);
  cbData = 128;
  Type = 0;
  hKey = 0LL;
  if ( !a3 || !*a3 || !a4 )
    return 87LL;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20119u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, (LPCWSTR)a3, 0LL, &Type, a4, &cbData);
    if ( !v7 && Type != 1 )
      v7 = 13;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
