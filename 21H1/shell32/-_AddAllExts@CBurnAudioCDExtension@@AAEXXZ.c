/*
 * XREFs of ?_AddAllExts@CBurnAudioCDExtension@@AAEXXZ @ 0x69A2B8C7
 * Callers:
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AAEHPAUIDataObject@@@Z @ 0x69A2D9D9 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AAEHPAUIDataObject@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MySHRegEnumHKCUHKLMKey@@YGKPAUHKEY__@@0KPAGPAK@Z @ 0x69A2A587 (-MySHRegEnumHKCUHKLMKey@@YGKPAUHKEY__@@0KPAGPAK@Z.c)
 *     ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AAEXABU_GUID@@@Z @ 0x69A2BA82 (-_AddFileExtsForCLSID@CBurnAudioCDExtension@@AAEXABU_GUID@@@Z.c)
 */

void __thiscall CBurnAudioCDExtension::_AddAllExts(CBurnAudioCDExtension *this)
{
  DWORD v1; // esi
  LSTATUS v3; // edi
  unsigned __int16 *v4; // [esp+0h] [ebp-80h]
  unsigned int *v5; // [esp+4h] [ebp-7Ch]
  HKEY phkResult; // [esp+Ch] [ebp-74h] BYREF
  HKEY hKey; // [esp+10h] [ebp-70h] BYREF
  DWORD pcchName; // [esp+14h] [ebp-6Ch] BYREF
  struct _GUID v9; // [esp+18h] [ebp-68h] BYREF
  HKEY__ pszName; // [esp+28h] [ebp-58h] BYREF

  v1 = 0;
  phkResult = 0;
  hKey = 0;
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         0,
         0x20019u,
         &phkResult);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
          0,
          0x20019u,
          &hKey)
    || !v3 )
  {
    while ( 1 )
    {
      pcchName = 39;
      if ( MySHRegEnumHKCUHKLMKey(hKey, phkResult, v1, (LPWSTR)&pszName, &pcchName, v4, v5) )
        break;
      if ( GUIDFromStringW(&pszName, &v9) )
        CBurnAudioCDExtension::_AddFileExtsForCLSID(this, &v9);
      ++v1;
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    if ( hKey )
      RegCloseKey(hKey);
  }
}
