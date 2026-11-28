/*
 * XREFs of _SHGetSetFolderCustomSettings@12 @ 0x69A109A0
 * Callers:
 *     ?CreateFolderDesktopIni@@YGHPBG@Z @ 0x69BB71F3 (-CreateFolderDesktopIni@@YGHPBG@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AAE_NPBUtagSIZE@@PBG_N@Z @ 0x69C4480B (-NoThumbnail@CFolderThumbnail@@AAE_NPBUtagSIZE@@PBG_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetCachedPrivateProfile@12 @ 0x69A10758 (_SHGetCachedPrivateProfile@12.c)
 *     _SHGetSetCLSID@12 @ 0x69A1085C (_SHGetSetCLSID@12.c)
 *     _SHGetSetFlags@12 @ 0x69A108F8 (_SHGetSetFlags@12.c)
 *     _SHGetSetFolderSetting@28 @ 0x69A10AA7 (_SHGetSetFolderSetting@28.c)
 *     _SHGetSetFolderSettingPath@28 @ 0x69A10B99 (_SHGetSetFolderSettingPath@28.c)
 *     _SHGetSetIconFileIndex@12 @ 0x69A10C78 (_SHGetSetIconFileIndex@12.c)
 */

HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  DWORD v3; // esi
  HRESULT result; // eax
  int v5; // ecx
  int v6; // ecx
  HRESULT v7; // [esp+Ch] [ebp-Ch]
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  result = SHGetCachedPrivateProfile((void *)pszPath, &v8);
  v7 = result;
  if ( result >= 0 )
  {
    if ( (pfcs->dwMask & 4) != 0
      && !SHGetSetFolderSetting(v8, v5, (int)L"InfoTip", 1, (int)pfcs->pszInfoTip, pfcs->cchInfoTip) )
    {
      v3 = 4;
    }
    if ( !SHGetSetCLSID((int)pfcs, v8, dwReadWrite) )
      v3 |= 8u;
    if ( !SHGetSetFlags((int)pfcs, v8, dwReadWrite) )
      v3 |= 0x40u;
    if ( !SHGetSetIconFileIndex((int)pfcs, v8, dwReadWrite) )
      v3 |= 0x10u;
    if ( (pfcs->dwMask & 0x20) != 0 && !SHGetSetFolderSettingPath(v8, v6, (int)L"Logo", 1, pfcs->pszLogo, pfcs->cchLogo) )
      v3 |= 0x20u;
    if ( (dwReadWrite & 2) != 0 )
      PathMakeSystemFolderW(pszPath);
    if ( (dwReadWrite & 1) != 0 )
    {
      if ( pfcs->dwMask )
      {
        if ( !v3 )
          v7 = -2147467259;
      }
      pfcs->dwMask = v3;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    return v7;
  }
  return result;
}
