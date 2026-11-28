/*
 * XREFs of ?MySHRegEnumHKCUHKLMKey@@YGKPAUHKEY__@@0KPAGPAK@Z @ 0x69A2A587
 * Callers:
 *     ?_AddAllExts@CBurnAudioCDExtension@@AAEXXZ @ 0x69A2B8C7 (-_AddAllExts@CBurnAudioCDExtension@@AAEXXZ.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z @ 0x69A32025 (-_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __userpurge MySHRegEnumHKCUHKLMKey@<eax>(
        HKEY a1@<edx>,
        HKEY a2@<ecx>,
        DWORD dwIndex,
        LPWSTR pszName,
        LPDWORD pcchName,
        unsigned __int16 *a6,
        unsigned int *a7)
{
  DWORD v7; // eax
  DWORD *v8; // edx
  LSTATUS v10; // ecx
  DWORD cSubKeys; // [esp+14h] [ebp-8h] BYREF

  v7 = 0;
  v8 = pcchName;
  if ( *pcchName )
    *pszName = 0;
  v10 = 259;
  cSubKeys = 0;
  if ( a2 )
  {
    v10 = RegQueryInfoKeyW(a2, 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0);
    v7 = cSubKeys;
    if ( !v10 && dwIndex < cSubKeys )
      return SHEnumKeyExW(a2, dwIndex, pszName, pcchName);
    v8 = pcchName;
  }
  if ( a1 )
    return SHEnumKeyExW(a1, dwIndex - v7, pszName, v8);
  return v10;
}
