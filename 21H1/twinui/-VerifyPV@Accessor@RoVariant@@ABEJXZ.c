/*
 * XREFs of ?VerifyPV@Accessor@RoVariant@@ABEJXZ @ 0x100D6AE0
 * Callers:
 *     ?GetBoolean@Accessor@RoVariant@@QBEJPAE@Z @ 0x100D6A6C (-GetBoolean@Accessor@RoVariant@@QBEJPAE@Z.c)
 *     ?GetSize@Accessor@RoVariant@@QBEJPAUSize@Foundation@Windows@@@Z @ 0x100D6AA4 (-GetSize@Accessor@RoVariant@@QBEJPAUSize@Foundation@Windows@@@Z.c)
 *     ?GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z @ 0x101A8B00 (-GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z.c)
 *     ?GetGuid@Accessor@RoVariant@@QBEJPAU_GUID@@@Z @ 0x10231731 (-GetGuid@Accessor@RoVariant@@QBEJPAU_GUID@@@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QBEJPAUPoint@Foundation@Windows@@@Z @ 0x10248E44 (-GetPoint@Accessor@RoVariant@@QBEJPAUPoint@Foundation@Windows@@@Z.c)
 *     ?GetRect@Accessor@RoVariant@@QBEJPAURect@Foundation@Windows@@@Z @ 0x10248E80 (-GetRect@Accessor@RoVariant@@QBEJPAURect@Foundation@Windows@@@Z.c)
 *     ?GetUInt64@Accessor@RoVariant@@QBEJPA_K@Z @ 0x10248EED (-GetUInt64@Accessor@RoVariant@@QBEJPA_K@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249980 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall RoVariant::Accessor::VerifyPV(RoVariant::Accessor *this)
{
  int result; // eax

  result = *((_DWORD *)this + 1);
  if ( result == 7 )
    return 0;
  if ( result >= 0 )
    return -2147316576;
  return result;
}
