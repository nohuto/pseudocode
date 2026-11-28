/*
 * XREFs of ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0
 * Callers:
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180035BEC (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180036D34 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180037150 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     GetExtensionProgIds @ 0x180038CB0 (GetExtensionProgIds.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180039A4C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180039CCC (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18003A68C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ExtensionProgIdExists @ 0x180082270 (ExtensionProgIdExists.c)
 *     GetExtensionProperty @ 0x180084BD0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180084E00 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800851D0 (RemoveExtensionProgIds.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180089194 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     GetPackageFamilyNameFromProgId @ 0x18010A590 (GetPackageFamilyNameFromProgId.c)
 *     GetExtensionApplicationUserModelId @ 0x18010B110 (GetExtensionApplicationUserModelId.c)
 *     AppXLookupPerMachineValue @ 0x18010FF88 (AppXLookupPerMachineValue.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1801114AC (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 */

LSTATUS __fastcall Common::RegistryKey::Open(HKEY *this, HKEY hKey, PCWSTR SourceString, unsigned int a4)
{
  HKEY v6; // rcx
  LSTATUS result; // eax

  v6 = *this;
  if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v6);
  *this = 0LL;
  result = RegOpenKeyExInternalW(hKey, SourceString, 0, a4, this, 0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
