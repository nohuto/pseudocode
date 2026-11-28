/*
 * XREFs of _IsStoreAvailable @ 0x101AF2E1
 * Callers:
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UAGJIJPBG0@Z @ 0x101AEC40 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UAGJIJPBG0@Z.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x101AED54 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __thiscall IsStoreAvailable(_BYTE *this)
{
  bool v2; // bl
  PackageOrigin origin; // [esp+8h] [ebp-118h] BYREF
  UINT32 bufferLength; // [esp+Ch] [ebp-114h] BYREF
  int v6; // [esp+10h] [ebp-110h] BYREF
  PWSTR packageFullNames; // [esp+14h] [ebp-10Ch] BYREF
  UINT32 count; // [esp+18h] [ebp-108h] BYREF
  WCHAR buffer[128]; // [esp+1Ch] [ebp-104h] BYREF

  count = 1;
  bufferLength = 128;
  v2 = 0;
  *this = 0;
  if ( !GetPackagesByPackageFamily(
          L"Microsoft.WindowsStore_8wekyb3d8bbwe",
          &count,
          &packageFullNames,
          &bufferLength,
          buffer)
    && count == 1 )
  {
    origin = PackageOrigin_Unknown;
    v6 = 0;
    if ( !GetStagedPackageOrigin(packageFullNames, &origin) )
    {
      if ( !GetEffectivePackageStatusForUser(0, packageFullNames, &v6) )
        v2 = (v6 & 0x39F) == 0;
      *this = 1;
    }
  }
  return v2;
}
