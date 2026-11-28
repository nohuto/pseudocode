/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x180026410
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180004D80 (CheckGroupPolicyEnabled.c)
 *     OpenRegistryInternationalKey @ 0x180024020 (OpenRegistryInternationalKey.c)
 *     OpenRegKeyForUser @ 0x180027CD0 (OpenRegKeyForUser.c)
 *     CreateTransientLocales @ 0x18004B82C (CreateTransientLocales.c)
 *     common_GetAcceptLanguages @ 0x180071AFC (common_GetAcceptLanguages.c)
 *     GetUserGeoID @ 0x180072830 (GetUserGeoID.c)
 *     SetTwoDigitYearInfo @ 0x1800ED9D8 (SetTwoDigitYearInfo.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x1800EE420 (UpdateUserLocaleLcidRegistryKey.c)
 *     GetUserDefaultGeoName @ 0x1800F7EB0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F8268 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x18002646C (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800F93D8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800F9720 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(ACCESS_MASK DesiredAccess, PSID Sid, PHANDLE KeyHandle)
{
  int GlobalizationUserModelType; // eax

  if ( !KeyHandle )
    return -1073741811;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      return RtlOpenCurrentUser(DesiredAccess, KeyHandle);
    case 2:
      return OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
    case 3:
      return OpenGlobalizationUserSettingsKey_ForMua(DesiredAccess, Sid, KeyHandle);
  }
  return -1073741595;
}
