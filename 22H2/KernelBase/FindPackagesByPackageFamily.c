/*
 * XREFs of FindPackagesByPackageFamily @ 0x18000C280
 * Callers:
 *     GetPackagesByPackageFamily @ 0x180080E40 (GetPackagesByPackageFamily.c)
 * Callees:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x18000C388 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800976C0 (-_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR@@@details@wil@@QEAA_NXZ @ 0x180097B24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFa.c)
 */

LONG __stdcall FindPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 packageFilters,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer,
        UINT32 *packageProperties)
{
  unsigned int v9; // edi
  LONG result; // eax
  unsigned int *v12; // [rsp+38h] [rbp-30h]
  unsigned int *v13; // [rsp+40h] [rbp-28h] BYREF

  v9 = (unsigned int)count;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR>::GetImpl'::`2'::impl) )
    return (unsigned __int16)ReservedForLocalUse::_FindPackagesByPackageFamilyFromSR(
                               packageFamilyName,
                               (const unsigned __int16 *)packageFilters,
                               v9,
                               (unsigned int *)packageFullNames,
                               (unsigned __int16 **)bufferLength,
                               (unsigned int *)buffer,
                               (unsigned __int16 *)packageProperties,
                               v12);
  LODWORD(v13) = 0;
  result = ReservedForLocalUse::_FindPackagesByPackageFamily(
             (ReservedForLocalUse *)packageFamilyName,
             (const unsigned __int16 *)packageFilters,
             v9,
             (unsigned int *)packageFullNames,
             (unsigned __int16 **)bufferLength,
             (unsigned int *)buffer,
             (unsigned __int16 *)packageProperties,
             (unsigned int *)&v13,
             v13);
  if ( result == 15701 )
  {
    if ( (_DWORD)v13 )
      return ReservedForLocalUse::_FindPackagesByPackageFamily(
               (ReservedForLocalUse *)packageFamilyName,
               (const unsigned __int16 *)packageFilters,
               v9,
               (unsigned int *)packageFullNames,
               (unsigned __int16 **)bufferLength,
               (unsigned int *)buffer,
               (unsigned __int16 *)packageProperties,
               0LL,
               v13);
  }
  return result;
}
