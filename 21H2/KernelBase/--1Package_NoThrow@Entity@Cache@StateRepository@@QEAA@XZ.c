/*
 * XREFs of ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F59C
 * Callers:
 *     IsMrtResourceRedirectionEnabled @ 0x1800044B0 (IsMrtResourceRedirectionEnabled.c)
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x180004888 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x180005330 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     GetStagedPackageOrigin @ 0x18000D600 (GetStagedPackageOrigin.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DC98 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x18000E198 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     AppXGetOSMaxVersionTested @ 0x18003D300 (AppXGetOSMaxVersionTested.c)
 *     ?_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180097714 (-_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     CheckIsMSIXPackage @ 0x180097BC0 (CheckIsMSIXPackage.c)
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 *     PublisherFromPackageFullName @ 0x18010D860 (PublisherFromPackageFullName.c)
 *     ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x18010FA18 (-GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x18011334C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
        StateRepository::Cache::Entity::Package_NoThrow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v5 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v5 )
    SRCache_Free(v5, a2, a3, a4);
  v6 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v6 )
    SRCache_Free(v6, a2, a3, a4);
  v7 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v7 )
    SRCache_Free(v7, a2, a3, a4);
  v8 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v8 )
    SRCache_Free(v8, a2, a3, a4);
}
