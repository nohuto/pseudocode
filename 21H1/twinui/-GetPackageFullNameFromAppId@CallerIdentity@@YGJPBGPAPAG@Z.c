/*
 * XREFs of ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ @ 0x100A9351 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z @ 0x100AA312 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AAEJPBGPA_NPAU_GUID@@PAK@Z.c)
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AAEJPBG0PAVString@Internal@Windows@@@Z @ 0x100B548F (-GetKGLLocationForApp@IsGameManager@@AAEJPBG0PAVString@Internal@Windows@@@Z.c)
 *     ?IsLegacyApp@@YGJPBGPA_N@Z @ 0x101B5930 (-IsLegacyApp@@YGJPBGPA_N@Z.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x10286F74 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z.c)
 *     ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UAGJPBGPAPAG@Z @ 0x103676D0 (-GeneratePackageFullNameFromAppId@CSharePlatformHost@@UAGJPBGPAPAG@Z.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x103D21F9 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31 (-_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?ParseAppUserModelId@@YGJPBGPAGI1I@Z @ 0x100B4160 (-ParseAppUserModelId@@YGJPBGPAGI1I@Z.c)
 *     ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x100B4C50 (-StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall CallerIdentity::GetPackageFullNameFromAppId(const unsigned __int16 *a1, _DWORD *a2)
{
  int v3; // esi
  LONG PackagesByPackageFamily; // eax
  bool v5; // sf
  unsigned int v6; // kr00_4
  LPVOID v7; // eax
  const unsigned __int16 *v9; // [esp-Ch] [ebp-1B0h]
  unsigned int v10; // [esp-8h] [ebp-1ACh]
  SIZE_T v11; // [esp-4h] [ebp-1A8h]
  unsigned __int16 **v12; // [esp-4h] [ebp-1A8h]
  unsigned __int16 *v13; // [esp+0h] [ebp-1A4h]
  unsigned int *v14; // [esp+0h] [ebp-1A4h]
  unsigned int *v15; // [esp+0h] [ebp-1A4h]
  unsigned int v16; // [esp+4h] [ebp-1A0h]
  unsigned int v17; // [esp+4h] [ebp-1A0h]
  int cb; // [esp+Ch] [ebp-198h] BYREF
  PWSTR cb_4; // [esp+10h] [ebp-194h] BYREF
  UINT32 bufferLength; // [esp+14h] [ebp-190h] BYREF
  UINT32 count; // [esp+18h] [ebp-18Ch] BYREF
  WCHAR buffer[128]; // [esp+1Ch] [ebp-188h] BYREF
  WCHAR packageFamilyName[66]; // [esp+11Ch] [ebp-88h] BYREF

  bufferLength = 128;
  cb_4 = 0;
  *a2 = 0;
  count = 1;
  v3 = ParseAppUserModelId(a1, 0, 0, v13, v16);
  if ( v3 >= 0 )
  {
    PackagesByPackageFamily = FindPackagesByPackageFamily(
                                packageFamilyName,
                                0x10u,
                                &count,
                                &cb_4,
                                &bufferLength,
                                buffer,
                                0);
    v3 = PackagesByPackageFamily;
    v5 = PackagesByPackageFamily < 0;
    if ( PackagesByPackageFamily > 0 )
    {
      v3 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
    {
      if ( count != 1 )
        v3 = -2147221165;
      if ( v3 >= 0 )
      {
        v6 = wcslen((const unsigned __int16 *)buffer);
        *a2 = 0;
        if ( v6 + 1 < v6 )
        {
          return -2147024362;
        }
        else
        {
          v3 = ULongLongToULong(&cb, 2LL * (v6 + 1), v14);
          if ( v3 >= 0 )
          {
            LODWORD(v11) = cb;
            v7 = CoTaskMemAlloc(v11);
            *a2 = v7;
            if ( v7 )
            {
              v3 = 0;
              StringCchCopyNExW((unsigned __int16 *)buffer, v6, v9, v10, v12, v15, v17);
            }
            else
            {
              return -2147024882;
            }
          }
        }
      }
    }
  }
  return v3;
}
