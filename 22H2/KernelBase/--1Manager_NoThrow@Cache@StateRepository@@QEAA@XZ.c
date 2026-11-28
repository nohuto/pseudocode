/*
 * XREFs of ??1Manager_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x180106FA0
 * Callers:
 *     ?_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800976C0 (-_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     CheckIsMSIXPackage @ 0x180097B60 (CheckIsMSIXPackage.c)
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Manager_NoThrow::~Manager_NoThrow(
        StateRepository::Cache::Manager_NoThrow *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v1 )
    SRCacheManager_Close(v1);
}
