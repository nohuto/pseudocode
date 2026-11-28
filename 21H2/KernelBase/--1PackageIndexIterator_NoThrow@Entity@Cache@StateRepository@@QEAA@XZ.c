/*
 * XREFs of ??1PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18010748C
 * Callers:
 *     ?_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180097714 (-_FindPackagesByPackageFamilyFromSR@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::~PackageIndexIterator_NoThrow(
        StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v1 )
    SRCacheContext_Close(v1);
}
