/*
 * XREFs of ?_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z @ 0x69A32025
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A294C0 (-DragEnter@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?Drop@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A297F0 (-Drop@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MySHRegEnumHKCUHKLMKey@@YGKPAUHKEY__@@0KPAGPAK@Z @ 0x69A2A587 (-MySHRegEnumHKCUHKLMKey@@YGKPAUHKEY__@@0KPAGPAK@Z.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AAEKPAUIDataObject@@ABU_GUID@@@Z @ 0x69A2D1B0 (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AAEKPAUIDataObject@@ABU_GUID@@@Z.c)
 *     ?_GetDefaultCLSID@CBurnAudioCDExtension@@AAE?AU_GUID@@XZ @ 0x69A2FAF7 (-_GetDefaultCLSID@CBurnAudioCDExtension@@AAE-AU_GUID@@XZ.c)
 */

int __thiscall CBurnAudioCDExtension::_PickHandler(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        struct _GUID *a3)
{
  int v3; // ebx
  DWORD v4; // edi
  LSTATUS v5; // esi
  DWORD i; // eax
  DWORD v7; // eax
  unsigned __int16 *v9; // [esp+0h] [ebp-A0h]
  unsigned int *v10; // [esp+4h] [ebp-9Ch]
  DWORD v12; // [esp+14h] [ebp-8Ch]
  struct _GUID v13; // [esp+1Ch] [ebp-84h] BYREF
  HKEY phkResult; // [esp+2Ch] [ebp-74h] BYREF
  HKEY hKey; // [esp+30h] [ebp-70h] BYREF
  DWORD pcchName; // [esp+34h] [ebp-6Ch] BYREF
  struct _GUID v17; // [esp+38h] [ebp-68h] BYREF
  HKEY__ pszName; // [esp+48h] [ebp-58h] BYREF

  *a3 = *CBurnAudioCDExtension::_GetDefaultCLSID(this, &v13);
  if ( CBurnAudioCDExtension::_CountOfAudioFilesForHandler(this, a2, a3) )
    return 0;
  memset(&v13, 0, sizeof(v13));
  v3 = -2147467259;
  phkResult = 0;
  hKey = 0;
  v4 = 0;
  v5 = RegOpenKeyExW(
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
    || !v5 )
  {
    for ( i = 0; ; i = v12 + 1 )
    {
      pcchName = 39;
      v12 = i;
      if ( MySHRegEnumHKCUHKLMKey(hKey, phkResult, i, (LPWSTR)&pszName, &pcchName, v9, v10) )
        break;
      if ( GUIDFromStringW(&pszName, &v17) )
      {
        v7 = CBurnAudioCDExtension::_CountOfAudioFilesForHandler(this, a2, &v17);
        if ( v7 > v4 )
        {
          pcchName = v7;
          v3 = 0;
          v13 = v17;
          v4 = v7;
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v3 >= 0 )
      *a3 = v13;
  }
  return v3;
}
