/*
 * XREFs of ?Static_ExtractIcon@@YGHPAUHKEY__@@@Z @ 0x69AD6EEB
 * Callers:
 *     ?_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z @ 0x69A0DD6D (-_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z.c)
 * Callees:
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall Static_ExtractIcon(HKEY this)
{
  int CachedImageIndexW; // esi
  int v2; // eax
  HKEY phkResult; // [esp+8h] [ebp-218h] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-214h] BYREF
  WCHAR pvData[262]; // [esp+10h] [ebp-210h] BYREF

  CachedImageIndexW = -1;
  if ( !RegOpenKeyExW(this, L"DefaultIcon", 0, 0x2000000u, &phkResult) )
  {
    pcbData = 520;
    if ( !SHQueryValueExW(phkResult, 0, 0, 0, pvData, &pcbData) )
    {
      v2 = PathParseIconLocationW(pvData);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pvData, v2, 0);
    }
    RegCloseKey(phkResult);
  }
  return CachedImageIndexW;
}
