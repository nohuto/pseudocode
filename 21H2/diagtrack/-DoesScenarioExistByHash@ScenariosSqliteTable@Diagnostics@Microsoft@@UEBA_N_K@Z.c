/*
 * XREFs of ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x1801F6A80
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x180051544 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DoesScenarioExistByHash(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2)
{
  return (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u, a2) != 0;
}
