/*
 * XREFs of ?AllowFullLibraryExperience@@YGHXZ @ 0x69AAEF16
 * Callers:
 *     ?IsUnsupportedLocation@@YGHPAUILocationDescription@@@Z @ 0x69AB009D (-IsUnsupportedLocation@@YGHPAUILocationDescription@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@HPAUtagPROPVARIANT@@@Z @ 0x69BFD091 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@H.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall AllowFullLibraryExperience()
{
  int v0; // ebx
  int v1; // eax
  HKEY phkResult; // [esp+4h] [ebp-214h] BYREF
  DWORD pcbData; // [esp+8h] [ebp-210h] BYREF
  _BYTE pvData[520]; // [esp+Ch] [ebp-20Ch] BYREF

  v0 = 0;
  if ( !SHWindowsPolicy(POLID_DisableIndexedLibraryExperience) )
  {
    v1 = g_tbSearchComponent;
    if ( !g_tbSearchComponent )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows Search", 0, 1u, &phkResult) )
      {
        v1 = 1;
        g_tbSearchComponent = 1;
      }
      else
      {
        pcbData = 520;
        g_tbSearchComponent = (SHRegGetValueW(phkResult, 0, L"CurrentVersion", 0xFFFF, 0, pvData, &pcbData) != 0) + 1;
        RegCloseKey(phkResult);
        v1 = g_tbSearchComponent;
      }
    }
    return v1 == 1;
  }
  return v0;
}
