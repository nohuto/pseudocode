/*
 * XREFs of ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3C99
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YG_NPBG@Z @ 0x1037D920 (-IsSourceAppOrShareBrokerUnderDebugger@@YG_NPBG@Z.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAUHWND__@@@Z @ 0x103E3B21 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YG_NW4LaunchRequirement@12@PBGPAU.c)
 *     CallerIdentity::ApiPolicyChecker::IsApplicationForeground @ 0x103E3DC1 (CallerIdentity--ApiPolicyChecker--IsApplicationForeground.c)
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z @ 0x103E3E21 (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YGJPBGPAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@_NPAPAU3@@Z @ 0x103E4120 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _IsWPDeveloperAppAllowedPresent@0 @ 0x1012A9BB (_IsWPDeveloperAppAllowedPresent@0.c)
 *     ?GetPackageActivationSettings@@YGJPBGPAW4PACKAGEACTIVATIONSETTINGS@@@Z @ 0x103D97EC (-GetPackageActivationSettings@@YGJPBGPAW4PACKAGEACTIVATIONSETTINGS@@@Z.c)
 */

int __fastcall CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(const unsigned __int16 *a1, _DWORD *a2)
{
  int PackageActivationSettings; // esi
  LONG PackagesByPackageFamily; // eax
  int v6; // ecx
  bool v7; // sf
  int v8; // eax
  unsigned __int16 **v10; // [esp+0h] [ebp-130h]
  unsigned __int16 **v11; // [esp+4h] [ebp-12Ch]
  int v12; // [esp+Ch] [ebp-124h] BYREF
  UINT32 bufferLength; // [esp+10h] [ebp-120h] BYREF
  PCWSTR packageFamilyName; // [esp+14h] [ebp-11Ch] BYREF
  int v15; // [esp+18h] [ebp-118h]
  int v16; // [esp+1Ch] [ebp-114h]
  PWSTR packageFullNames; // [esp+20h] [ebp-110h] BYREF
  int v18; // [esp+24h] [ebp-10Ch] BYREF
  UINT32 count; // [esp+28h] [ebp-108h] BYREF
  WCHAR buffer[128]; // [esp+2Ch] [ebp-104h] BYREF

  packageFamilyName = 0;
  v15 = 0;
  v16 = 0;
  *a2 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&packageFamilyName);
  v15 = -1;
  v16 = -1;
  PackageActivationSettings = ParseAppUserModelId((LPVOID *)&packageFamilyName, a1, 0, v10, v11);
  if ( PackageActivationSettings >= 0 )
  {
    bufferLength = 128;
    count = 1;
    PackagesByPackageFamily = GetPackagesByPackageFamily(
                                packageFamilyName,
                                &count,
                                &packageFullNames,
                                &bufferLength,
                                buffer);
    PackageActivationSettings = PackagesByPackageFamily;
    v7 = PackagesByPackageFamily < 0;
    if ( PackagesByPackageFamily > 0 )
    {
      PackageActivationSettings = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
      v7 = 1;
    }
    if ( !v7 && count == 1 )
    {
      if ( IsWPDeveloperAppAllowedPresent(v6) )
        v8 = WPDeveloperAppAllowed(packageFullNames, &v18);
      else
        v8 = IsDeveloperModeEnabled(&v18);
      PackageActivationSettings = v8;
      if ( v8 >= 0 )
      {
        if ( v18 )
        {
          PackageActivationSettings = GetPackageActivationSettings(packageFullNames, &v12);
          if ( PackageActivationSettings >= 0 && (v12 & 2) != 0 )
            *a2 = 1;
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&packageFamilyName);
  return PackageActivationSettings;
}
