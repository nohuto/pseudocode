/*
 * XREFs of ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18011C1BC
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004BEF8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18012C280 (-IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(
        Microsoft::Diagnostics::SqlConnection *this)
{
  return (unsigned int)sqlite3_get_autocommit(*(_QWORD *)this) == 0;
}
