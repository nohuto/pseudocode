/*
 * XREFs of _SHRegOpenKeyMergeWow64@16 @ 0x698FE607
 * Callers:
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YGJPAUHKEY__@@PBGAAY11CH@G@Z @ 0x698FE23D (-_EnumerateBrowserProgIdsFromAppRegPath@@YGJPAUHKEY__@@PBGAAY11CH@G@Z.c)
 *     ?_QueryAppIsHidden@@YGJPAUHKEY__@@PBGPAH@Z @ 0x698FE5A2 (-_QueryAppIsHidden@@YGJPAUHKEY__@@PBGPAH@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     _SHExtCoCreateInstanceCheckCategory@28 @ 0x69ABF2E0 (_SHExtCoCreateInstanceCheckCategory@28.c)
 *     _SHRegGetStringValueMergeWow64@20 @ 0x69CEC68F (_SHRegGetStringValueMergeWow64@20.c)
 * Callees:
 *     ?Is32BitProcessRunningOnWow64@@YG_NXZ @ 0x69CEC666 (-Is32BitProcessRunningOnWow64@@YG_NXZ.c)
 */

unsigned int __fastcall SHRegOpenKeyMergeWow64(HKEY hKey, LPCWSTR lpSubKey, int a3, PHKEY phkResult)
{
  LSTATUS v5; // eax
  unsigned int v6; // esi
  bool v7; // sf
  LSTATUS v9; // eax

  *phkResult = 0;
  v5 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResult);
  v6 = v5;
  v7 = v5 < 0;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
    v7 = 1;
  }
  if ( v7 && Is32BitProcessRunningOnWow64() )
  {
    v9 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20119u, phkResult);
    v6 = v9;
    if ( v9 > 0 )
      return (unsigned __int16)v9 | 0x80070000;
  }
  return v6;
}
