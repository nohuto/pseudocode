/*
 * XREFs of ?IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18012C280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::IsTransactionStarted(
        Microsoft::Diagnostics::SqlConnection **this)
{
  return Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(this[5]);
}
