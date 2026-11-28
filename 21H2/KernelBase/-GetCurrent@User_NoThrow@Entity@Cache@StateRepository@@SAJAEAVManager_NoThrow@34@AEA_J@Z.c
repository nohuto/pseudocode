/*
 * XREFs of ?GetCurrent@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@AEA_J@Z @ 0x180107DF0
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetCurrent(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 *a2)
{
  return StateRepository::Cache::Entity::User_NoThrow::GetByToken(a1, a2, a2);
}
