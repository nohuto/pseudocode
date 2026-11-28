/*
 * XREFs of ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716
 * Callers:
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UAGJPBG0W4ACTIVATEOPTIONSINTERNAL@@KPAK@Z @ 0x100B1600 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UAGJPBG0W4ACTIVATEOPTIONSINTERNA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AAEXPBGPAK@Z @ 0x100B13DC (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AAEXPBGPAK@Z.c)
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AAEJPBGPAK@Z @ 0x100B1977 (-IsStartMenuApplication@CApplicationPreLaunch@@AAEJPBGPAK@Z.c)
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AAEJPBGPAH@Z @ 0x100B29D6 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AAEJPBGPAH@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x10147203 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 *     ?HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AAEJPAU_SID_AND_ATTRIBUTES@@KPAH@Z @ 0x1033EAE1 (-HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AAEJPAU_SID_AND_ATTRIBUTES@@KPAH@Z.c)
 *     ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AAEHPAX@Z @ 0x1033EB7A (-IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AAEHPAX@Z.c)
 */

int __thiscall CApplicationPreLaunch::IsApplicationEligibleForPreLaunch(
        CApplicationPreLaunch *this,
        const unsigned __int16 *lpString1,
        bool *a3)
{
  unsigned int v3; // ebx
  signed int PackageFullNameFromAppId; // esi
  CApplicationPreLaunch *v5; // ecx
  unsigned __int16 *v6; // ecx
  HMODULE Library; // eax
  FARPROC IsApplicationEligibleForPrelaunch; // esi
  int v9; // eax
  bool v10; // sf
  CApplicationPreLaunch *v11; // eax
  CApplicationPreLaunch *v12; // ecx
  int IsDeviceCapabilitySupportedForPrelaunch; // eax
  int v14; // ecx
  signed int LastError; // eax
  signed int v16; // eax
  CallerIdentity *v18; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-34h]
  unsigned __int16 **v20; // [esp+8h] [ebp-30h]
  struct _SID_AND_ATTRIBUTES *v21; // [esp+10h] [ebp-28h] BYREF
  int v22; // [esp+14h] [ebp-24h] BYREF
  CApplicationPreLaunch *v23; // [esp+18h] [ebp-20h] BYREF
  int v24; // [esp+1Ch] [ebp-1Ch] BYREF
  int v25; // [esp+20h] [ebp-18h] BYREF
  HMODULE hLibModule; // [esp+24h] [ebp-14h]
  _BYTE v27[4]; // [esp+28h] [ebp-10h] BYREF
  int v28; // [esp+2Ch] [ebp-Ch] BYREF
  int v29; // [esp+30h] [ebp-8h]
  int v30; // [esp+34h] [ebp-4h]

  v3 = 0;
  v23 = this;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  *a3 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
  v29 = -1;
  v30 = -1;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v18, v19, v20);
  if ( PackageFullNameFromAppId >= 0 )
  {
    PackageFullNameFromAppId = QuirkIsEnabledForPackage(v28, lpString1, 1114116, &v24);
    if ( PackageFullNameFromAppId >= 0 && v24
      || (v22 = 1,
          CompareStringOrdinal((LPCWCH)lpString1, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2)
      && IsBrowserReplacementFeaturePresent() )
    {
      *a3 = 0;
    }
    else if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = CApplicationPreLaunch::IsStartMenuApplication(v23, lpString1, (unsigned int *)&v21);
      if ( PackageFullNameFromAppId >= 0 )
      {
        if ( v21 )
        {
          CApplicationPreLaunch::IsBackgroundAccessAllowed(v5, lpString1, (unsigned int *)&v21);
          if ( v21 )
          {
            PackageFullNameFromAppId = CApplicationPreLaunch::PackageContainsCentennialApp(
                                         (unsigned __int16 (*)[41])v6,
                                         lpString1,
                                         (int *)&v23);
            if ( PackageFullNameFromAppId >= 0 && !v23 )
            {
              Library = LoadLibraryExW(L"ploptin.dll", 0, 0x880u);
              hLibModule = Library;
              if ( Library )
              {
                IsApplicationEligibleForPrelaunch = GetProcAddress(Library, "IsApplicationEligibleForPrelaunch");
                if ( IsApplicationEligibleForPrelaunch )
                {
                  v9 = ((int (__thiscall *)(FARPROC, const unsigned __int16 *, int *))IsApplicationEligibleForPrelaunch)(
                         IsApplicationEligibleForPrelaunch,
                         lpString1,
                         &v25);
                  PackageFullNameFromAppId = v9;
                  v10 = v9 < 0;
                  if ( v9 > 0 )
                  {
                    PackageFullNameFromAppId = (unsigned __int16)v9 | 0x80070000;
                    v10 = 1;
                  }
                  if ( !v10 )
                  {
                    if ( v25 )
                    {
                      if ( v25 == 2 )
                      {
                        *a3 = 1;
                      }
                      else if ( v25 == 1 )
                      {
                        PackageFullNameFromAppId = AppXGetPackageCapabilities(v28, v27, &v21, &v23);
                        if ( PackageFullNameFromAppId >= 0 )
                        {
                          v11 = v23;
                          if ( !v23 )
                            goto LABEL_30;
                          do
                          {
                            if ( *GetSidSubAuthorityCount(v21[v3].Sid) == 5 )
                            {
                              IsDeviceCapabilitySupportedForPrelaunch = CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
                                                                          v12,
                                                                          v21[v3].Sid);
                              v14 = IsDeviceCapabilitySupportedForPrelaunch & v22;
                              v22 &= IsDeviceCapabilitySupportedForPrelaunch;
                            }
                            else
                            {
                              v14 = v22;
                            }
                            v11 = v23;
                            ++v3;
                          }
                          while ( v3 < (unsigned int)v23 );
                          if ( v14 )
                          {
LABEL_30:
                            PackageFullNameFromAppId = CApplicationPreLaunch::HasBackgroundMediaPlaybackCapability(
                                                         (CApplicationPreLaunch *)&v22,
                                                         v21,
                                                         (unsigned int)v11,
                                                         &v22);
                            if ( PackageFullNameFromAppId >= 0 )
                              *a3 = v22 == 0;
                          }
                          AppXFreeMemory(v21);
                        }
                      }
                    }
                    else
                    {
                      *a3 = 0;
                    }
                  }
                }
                else
                {
                  LastError = GetLastError();
                  PackageFullNameFromAppId = LastError;
                  if ( LastError > 0 )
                    PackageFullNameFromAppId = (unsigned __int16)LastError | 0x80070000;
                }
                FreeLibrary(hLibModule);
              }
              else
              {
                v16 = GetLastError();
                PackageFullNameFromAppId = v16;
                if ( v16 > 0 )
                  PackageFullNameFromAppId = (unsigned __int16)v16 | 0x80070000;
              }
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
  return PackageFullNameFromAppId;
}
