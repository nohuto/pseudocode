/*
 * XREFs of ?_LoadValuesFromRegistry@CCLSIDInfoCache@@ABEXPAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE097D
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsNonEnumPolicySet@4 @ 0x69AE0C37 (_IsNonEnumPolicySet@4.c)
 */

void __thiscall CCLSIDInfoCache::_LoadValuesFromRegistry(CCLSIDInfoCache *this, GUID *rguid)
{
  DWORD v2; // eax
  int v3; // eax
  unsigned int i; // edi
  HKEY hkey; // [esp+Ch] [ebp-260h] BYREF
  DWORD pvData; // [esp+10h] [ebp-25Ch] BYREF
  DWORD pcbData; // [esp+14h] [ebp-258h] BYREF
  WCHAR pwszKey[256]; // [esp+18h] [ebp-254h] BYREF
  OLECHAR sz[40]; // [esp+218h] [ebp-54h] BYREF

  if ( (int)SHRegGetCLSIDKey(rguid, L"ShellFolder", 0, 0, 1, &hkey) >= 0 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"Attributes", 0, 0, &pvData, &pcbData) && pcbData == 4 )
    {
      v2 = pvData;
      rguid[1].Data1 = 1;
      *(_DWORD *)&rguid[1].Data2 = v2;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"CallForAttributes", 0, 0, &pvData, &pcbData) )
    {
      v3 = rguid[1].Data1 | 2;
      rguid[1].Data1 = v3;
      if ( pcbData == 4 )
        *(_DWORD *)rguid[1].Data4 = pvData;
      else
        rguid[1].Data1 = v3 | 4;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"RestrictedAttributes", 0, 0, &pvData, &pcbData) && pcbData == 4 )
      *(_DWORD *)&rguid[1].Data4[4] = pvData;
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"FolderValueFlags", 0, 0, &pvData, &pcbData) )
    {
      for ( i = 0; i < 44; i += 2 )
      {
        if ( !SHQueryValueExW(hkey, (&off_69827484)[i], 0, 0, 0, 0) )
          *(_DWORD *)&rguid[2].Data2 |= dword_69827480[i];
      }
    }
    else
    {
      *(_DWORD *)&rguid[2].Data2 = pvData;
    }
    RegCloseKey(hkey);
  }
  if ( StringFromGUID2(rguid, sz, 39)
    && StringCchPrintfW(
         (va_list)4,
         pwszKey,
         256,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
         sz) >= 0 )
  {
    pvData = 4;
    SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 24, 0, &rguid[2], &pvData);
  }
  if ( IsNonEnumPolicySet(rguid) )
    rguid[1].Data1 |= 8u;
}
