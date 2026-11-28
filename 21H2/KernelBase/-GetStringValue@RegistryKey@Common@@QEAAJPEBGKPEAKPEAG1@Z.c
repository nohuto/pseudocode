/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180035F8C
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000A298 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180035EC4 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180036D34 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18003C0B0 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     GetExtensionProperty @ 0x180084BD0 (GetExtensionProperty.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800894C8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180089A8C (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x18010B110 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1801117A8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x18002BB90 (RegQueryValueExW.c)
 */

__int64 __fastcall Common::RegistryKey::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        LPDWORD lpType)
{
  LPDWORD v6; // rdi
  unsigned __int16 *v7; // rbx
  HKEY v9; // rcx
  LSTATUS v11; // eax
  unsigned int v12; // ecx
  DWORD v13; // edx
  DWORD v15; // [rsp+50h] [rbp+18h] BYREF

  v6 = lpType;
  v7 = a5;
  v9 = *this;
  v15 = 2 * a3;
  v11 = RegQueryValueExW(v9, a2, 0LL, lpType, (LPBYTE)a5, &v15);
  v12 = v11;
  if ( v11 && v11 != 234 )
  {
    if ( v11 <= 0 )
      return v12;
    v12 = (unsigned __int16)v11;
LABEL_19:
    v12 |= 0x80070000;
    return v12;
  }
  if ( v6 && *v6 > 2 && *v6 != 7 )
    return 2147944204LL;
  if ( (v15 & 1) == 0 )
  {
    v13 = v15 >> 1;
    if ( v15 >> 1 )
    {
      if ( v11 || !v7 )
      {
        --v13;
      }
      else if ( v7[v13 - 1] )
      {
        if ( v13 + 1 > a3 )
        {
          ++v13;
          v12 = 234;
        }
        else
        {
          v7[v13] = 0;
        }
      }
      else
      {
        --v13;
      }
    }
    if ( a4 )
      *a4 = v13;
    if ( (int)v12 <= 0 )
      return v12;
    v12 = (unsigned __int16)v12;
    goto LABEL_19;
  }
  return 2147942413LL;
}
