/*
 * XREFs of ?GetNext@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180107E00
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::GetNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  ++*(_DWORD *)(a1 + 8);
  return StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(a1, a2, a3, a4);
}
